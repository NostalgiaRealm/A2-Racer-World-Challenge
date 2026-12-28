
/* ==== FUN_0046d920 @ 0046d920 ==== 
 * signature: undefined FUN_0046d920(void)
 * body: 0046d920-0046da05
 */

void __fastcall FUN_0046d920(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar4 = 0;
  if (*(char *)(param_1 + 0x23) == '\0') {
    if (*(short *)(param_1 + 0x3c) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          if ((*(int *)(iVar3 + 0x10) != 0) && (*(code **)(iVar3 + 8) != (code *)0x0)) {
            (**(code **)(iVar3 + 8))(uVar2);
          }
          piVar1 = (int *)(iVar3 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00401e00();
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x3c));
    }
  }
  else if (*(short *)(param_1 + 0x44) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x40) + iVar4 * 4);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        if ((*(int *)(iVar3 + 0x10) != 0) && (*(code **)(iVar3 + 8) != (code *)0x0)) {
          (**(code **)(iVar3 + 8))(uVar2);
        }
        FUN_00401e10();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x44));
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar4 = 0;
  if (*(short *)(param_1 + 0x1e) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x1a) + iVar4 * 4);
      if (((iVar3 != 0) &&
          (*(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1, *(int *)(iVar3 + 0x10) != 0)) &&
         (*(code **)(iVar3 + 8) != (code *)0x0)) {
        (**(code **)(iVar3 + 8))(uVar2);
      }
      FUN_0049a1e0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1e));
  }
  return;
}


