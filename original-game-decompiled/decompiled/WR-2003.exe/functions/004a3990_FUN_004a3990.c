
/* ==== FUN_004a3990 @ 004a3990 ==== 
 * signature: undefined FUN_004a3990(void)
 * body: 004a3990-004a3a42
 */

void __fastcall FUN_004a3990(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x3c);
  iVar2 = 0;
  piVar3 = piVar4;
  do {
    if (*piVar3 == *(int *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x44 + iVar2 * 0xc) = **(undefined4 **)(param_1 + 0xc);
      return;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 3;
  } while (iVar2 < 2);
  iVar2 = 0;
  do {
    if (*piVar4 == 0) {
      piVar4 = (int *)(param_1 + (iVar2 * 3 + 0xf) * 4);
      *piVar4 = *(int *)(param_1 + 0x18);
      iVar2 = param_1 + iVar2 * 0xc;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = **(undefined4 **)(param_1 + 0xc);
      FUN_0060a100(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc));
      iVar2 = *piVar4;
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*piVar4 + 0x34) = *(undefined4 *)(param_1 + 0x20);
      uVar1 = *(undefined1 *)(param_1 + 0x36);
      piVar4 = (int *)*piVar4;
      *(undefined1 *)(piVar4 + 1) = uVar1;
      (**(code **)(*piVar4 + 8))(uVar1);
      return;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar2 < 2);
  return;
}


