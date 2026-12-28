
/* ==== FUN_00475e70 @ 00475e70 ==== 
 * signature: undefined FUN_00475e70(void)
 * body: 00475e70-00475ea4
 */

void __fastcall FUN_00475e70(undefined4 *param_1)

{
  ushort uVar1;
  
  *(short *)*param_1 = *(short *)*param_1 + -1;
  if (*(short *)*param_1 == 0) {
    uVar1 = ((short *)*param_1)[2];
    if (DAT_006560c0 == 0) {
      FUN_00479960();
    }
    FUN_00479a20(*param_1,uVar1 + 6);
  }
  return;
}


