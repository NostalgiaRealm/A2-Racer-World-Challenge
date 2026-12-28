
/* ==== FUN_00505c30 @ 00505c30 ==== 
 * signature: undefined FUN_00505c30(void)
 * body: 00505c30-00505c4a
 */

undefined4 FUN_00505c30(void)

{
  char cVar1;
  
  cVar1 = FUN_00505c50();
  if (cVar1 == '\0') {
    cVar1 = FUN_00505ba0();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


