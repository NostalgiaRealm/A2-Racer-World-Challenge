
/* ==== FUN_00408d50 @ 00408d50 ==== 
 * signature: WORD __register FUN_00408d50(void)
 * body: 00408d50-00408d60
 */

WORD FUN_00408d50(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}


