
/* ==== FUN_005118e0 @ 005118e0 ==== 
 * signature: undefined FUN_005118e0(void)
 * body: 005118e0-0051194d
 */

void __thiscall FUN_005118e0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  cVar2 = (**(code **)(*param_1 + 0x54))(param_2);
  if ((cVar2 != '\0') && (iVar4 = 0, (short)param_1[0x30] != 0)) {
    do {
      iVar1 = *(int *)(param_1[0x2f] + iVar4 * 4);
      if (iVar1 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(iVar1 + 8);
      }
      if ((piVar5 != (int *)0x0) &&
         (piVar3 = (int *)FUN_004a1e70(*(undefined4 *)(param_2 + 0x10)), piVar5 != piVar3)) {
        (**(code **)(*piVar5 + 0x40))(param_2,param_1 + 0x2e);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x30));
  }
  return;
}


