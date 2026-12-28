
/* ==== FUN_004a04c0 @ 004a04c0 ==== 
 * signature: undefined FUN_004a04c0(void)
 * body: 004a04c0-004a059d
 */

void __thiscall FUN_004a04c0(int param_1,int param_2)

{
  int *piVar1;
  int extraout_ECX;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x74) != param_2) {
    bVar3 = *(byte *)(param_1 + 8) & 1;
    iVar2 = param_1;
    if (((bVar3 != 0) && (bVar3 != 0)) &&
       ((*(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe, *piVar1 != 0 ||
        (*(int *)(param_1 + 0x28) != 0)))) {
      FUN_0049e170(param_1 + 0x40);
      iVar2 = extraout_ECX;
    }
    uVar4 = 1;
    FUN_004aef50(param_2);
    FUN_004a0120(piVar1,iVar2,uVar4);
    if ((bVar3 != 0) && ((*(byte *)(param_1 + 8) & 1) != 1)) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        piVar1 = (int *)(param_1 + 0x40);
        if (*(int *)(iVar2 + 0x24) != 0) {
          *piVar1 = *(int *)(iVar2 + 0x24);
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(int **)(*(int *)(iVar2 + 0x24) + 4) = piVar1;
          *(int **)(iVar2 + 0x24) = piVar1;
          return;
        }
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(int **)(iVar2 + 0x24) = piVar1;
        return;
      }
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 != 0) {
        piVar1 = (int *)(param_1 + 0x40);
        if (*(int *)(iVar2 + 0x28) == 0) {
          *piVar1 = 0;
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(int **)(iVar2 + 0x28) = piVar1;
          return;
        }
        *piVar1 = *(int *)(iVar2 + 0x28);
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(int **)(*(int *)(iVar2 + 0x28) + 4) = piVar1;
        *(int **)(iVar2 + 0x28) = piVar1;
      }
    }
  }
  return;
}


