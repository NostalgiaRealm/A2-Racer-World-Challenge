
/* ==== FUN_0046f6f0 @ 0046f6f0 ==== 
 * signature: undefined FUN_0046f6f0(void)
 * body: 0046f6f0-0046f7c8
 */

void __fastcall FUN_0046f6f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (*(char *)(param_1 + 0x23) == '\0') {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x34) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x30) + iVar4 * 4);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          if ((*(int *)(iVar3 + 0x10) != 0) && (*(code **)(iVar3 + 8) != (code *)0x0)) {
            (**(code **)(iVar3 + 8))(uVar2);
          }
          piVar1 = (int *)(iVar3 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_004f4230();
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x34));
    }
  }
  else {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x2c) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 * 4);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          if ((*(int *)(iVar3 + 0x10) != 0) && (*(code **)(iVar3 + 8) != (code *)0x0)) {
            (**(code **)(iVar3 + 8))(uVar2);
          }
          FUN_00401e50();
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x2c));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar4 = 0;
  if (*(short *)(param_1 + 0x16) == 0) {
    *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_1 + 0x23);
    return;
  }
  do {
    iVar3 = *(int *)(*(int *)(param_1 + 0x12) + iVar4 * 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 4);
      *piVar1 = *piVar1 + 1;
      FUN_0046caa0(uVar2);
      FUN_00401e50();
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x16));
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_1 + 0x23);
  return;
}


