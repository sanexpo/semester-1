<?xml version="1.0" encoding="UTF-8"?>
<xsl:stylesheet version="1.0" xmlns:xsl="http://www.w3.org/1999/XSL/Transform">
  <xsl:template match="/">
    <html>
      <head>
        <title>Аттестация студентов</title>
        <style>
          table { border-collapse: collapse; }
          th, td { border: 1px solid black; padding: 5px; text-align: center; }
        </style>
      </head>
      <body>
        <h2>Результаты аттестации</h2>
        <table>
          <tr>
            <th>ФИО</th>
            <th>ОПИ</th>
            <th>КЯР</th>
            <th>ОАИП</th>
          </tr>
          <xsl:for-each select="group/student">
            <tr>
              <td><xsl:value-of select="name"/></td>
              <xsl:choose>
                <xsl:when test="opi &lt; 5">
                  <td style="background-color:red; color:white;">
                    <xsl:value-of select="opi"/>
                  </td>
                </xsl:when>
                <xsl:when test="opi &gt; 7">
                  <td style="background-color:green; color:white;">
                    <xsl:value-of select="opi"/>
                  </td>
                </xsl:when>
                <xsl:otherwise>
                  <td><xsl:value-of select="opi"/></td>
                </xsl:otherwise>
              </xsl:choose>
              <xsl:choose>
                <xsl:when test="kyr &lt; 5">
                  <td style="background-color:red; color:white;">
                    <xsl:value-of select="kyr"/>
                  </td>
                </xsl:when>
                <xsl:when test="kyr &gt; 7">
                  <td style="background-color:green; color:white;">
                    <xsl:value-of select="kyr"/>
                  </td>
                </xsl:when>
                <xsl:otherwise>
                  <td><xsl:value-of select="kyr"/></td>
                </xsl:otherwise>
              </xsl:choose>
              <xsl:choose>
                <xsl:when test="oaip &lt; 5">
                  <td style="background-color:red; color:white;">
                    <xsl:value-of select="oaip"/>
                  </td>
                </xsl:when>
                <xsl:when test="oaip &gt; 7">
                  <td style="background-color:green; color:white;">
                    <xsl:value-of select="oaip"/>
                  </td>
                </xsl:when>
                <xsl:otherwise>
                  <td><xsl:value-of select="oaip"/></td>
                </xsl:otherwise>
              </xsl:choose>
            </tr>
          </xsl:for-each>
        </table>
      </body>
    </html>
  </xsl:template>
</xsl:stylesheet>
