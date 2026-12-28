
/* ==== FUN_00438500 @ 00438500 ==== 
 * signature: undefined FUN_00438500(void)
 * body: 00438500-00438554
 */

void __thiscall FUN_00438500(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (((byte)*param_1 & 0xc) == 4) {
    if (param_1[0x1e] == 0) {
      iVar1 = FUN_00423d90(0x14);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        FUN_00424f20(2);
      }
      param_1[0x1e] = iVar1;
    }
    FUN_00425000(*(undefined4 *)(param_2 + 8),param_2);
    return;
  }
  param_1[0x1e] = param_2;
  return;
}


