
/* ==== FUN_00551b00 @ 00551b00 ==== 
 * signature: undefined FUN_00551b00(void)
 * body: 00551b00-00551bde
 */

void __thiscall FUN_00551b00(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  if (((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x44) + 8) != 0)) &&
     (*(int *)(param_1 + 0xd4) != param_2)) {
    *(int *)(param_1 + 0xd4) = param_2;
    iVar1 = param_2 + 1;
    if (*(int *)(param_1 + 0xe4) < param_2 + 1) {
      iVar1 = *(int *)(param_1 + 0xe4);
    }
    if (iVar1 < 1) {
      uVar2 = FUN_00475d20(&DAT_00640450);
    }
    else {
      uVar2 = FUN_00475330(&param_2,&DAT_00640454,iVar1);
    }
    FUN_004710f0(uVar2);
    FUN_00475e70();
    FUN_006060c0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 8);
    bVar3 = *(int *)(param_1 + 0xd4) == 0;
    if ((!bVar3) || (*(char *)(iVar1 + 0x144) == '\0')) {
      *(undefined4 *)(iVar1 + 0x148) = *(undefined4 *)(param_1 + 0xa8);
      *(bool *)(iVar1 + 0x144) = bVar3;
      *(undefined1 *)(iVar1 + 0x14c) = 1;
      *(undefined4 *)(iVar1 + 0x154) = 1;
      return;
    }
  }
  return;
}


