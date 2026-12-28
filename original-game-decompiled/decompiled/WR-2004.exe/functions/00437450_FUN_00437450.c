
/* ==== FUN_00437450 @ 00437450 ==== 
 * signature: undefined FUN_00437450(void)
 * body: 00437450-004374a4
 */

void __thiscall FUN_00437450(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (((byte)*param_1 & 0xc) == 4) {
    if (param_1[0x1e] == 0) {
      iVar1 = thunk_FUN_00479a60(0x14);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        FUN_00424710(2);
      }
      param_1[0x1e] = iVar1;
    }
    FUN_004247f0(*(undefined4 *)(param_2 + 8),param_2);
    return;
  }
  param_1[0x1e] = param_2;
  return;
}


