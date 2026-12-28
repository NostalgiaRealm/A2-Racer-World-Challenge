
/* ==== FUN_00468500 @ 00468500 ==== 
 * signature: undefined FUN_00468500(void)
 * body: 00468500-00468595
 */

void __thiscall FUN_00468500(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0050fda0(param_1 + 0x88);
  FUN_0045f5a0(param_2);
  if (param_1 != 0) {
    FUN_00401e50();
  }
  FUN_004a0320(param_2);
  iVar1 = 0;
  if (*(short *)(param_1 + 0x3c4) != 0) {
    do {
      FUN_0045f5a0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x3c4));
  }
  iVar1 = 0;
  if (*(short *)(param_1 + 0x404) != 0) {
    do {
      FUN_0045f5a0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x404));
  }
  return;
}


