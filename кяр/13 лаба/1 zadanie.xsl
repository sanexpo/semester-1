<?xml version="1.0" encoding="UTF-8"?>
<xsl:stylesheet version="1.0" xmlns:xsl="http://www.w3.org/1999/XSL/Transform">
  <xsl:template match="/">
    <html>
      <head>
        <title>Сортировка товаров</title>
      </head>
      <body>
        <h2>Товары</h2>
        <table border="1">
          <tr>
            <th>Название</th>
            <th>Категория</th>
            <th>Цена</th>
          </tr>
          <xsl:for-each select="shop/product">
            <xsl:sort select="substring-before(price,' ')" data-type="number" order="ascending"/>
            <tr>
              <td><xsl:value-of select="name"/></td>
              <td><xsl:value-of select="category"/></td>
              <td><xsl:value-of select="price"/></td>
            </tr>
          </xsl:for-each>
        </table>
      </body>
    </html>
  </xsl:template>
</xsl:stylesheet>
