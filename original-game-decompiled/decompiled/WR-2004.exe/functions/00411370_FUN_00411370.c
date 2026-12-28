
/* ==== FUN_00411370 @ 00411370 ==== 
 * signature: undefined FUN_00411370(void)
 * body: 00411370-0041139b
 */

void FUN_00411370(void)

{
  int iVar1;
  
  if (DAT_006560b8 == 0) {
    iVar1 = FUN_00479a60(0x20);
    if (iVar1 != 0) {
      DAT_006560b8 = FUN_00476280();
      return;
    }
    DAT_006560b8 = 0;
  }
  return;
}


