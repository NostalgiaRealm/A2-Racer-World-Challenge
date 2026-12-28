
/* ==== FUN_0051bc61 @ 0051bc61 ==== 
 * signature: undefined FUN_0051bc61(void)
 * body: 0051bc61-0051bce3
 */

undefined4 __thiscall FUN_0051bc61(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  
  FUN_00475cf0();
  if (-1 < *(int *)(param_1 + 0x98)) {
    iVar1 = FUN_00538060();
    if (*(int *)(param_1 + 0x98) < iVar1) {
      uVar2 = FUN_0047c0c0(*(undefined4 *)(param_1 + 0x98));
      FUN_00475eb0(uVar2);
      goto LAB_0051bcc7;
    }
  }
  FUN_00475f00(&DAT_00657e7d);
LAB_0051bcc7:
  FUN_00475e60(local_8);
  FUN_00475e70();
  return param_2;
}


