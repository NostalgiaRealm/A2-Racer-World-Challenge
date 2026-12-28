
/* ==== FUN_0056ac20 @ 0056ac20 ==== 
 * signature: undefined FUN_0056ac20(void)
 * body: 0056ac20-0056acaf
 */

void __thiscall FUN_0056ac20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(iVar1 + 0x234);
  *(undefined4 *)(param_2 + 200) = *(undefined4 *)(iVar1 + 0x238);
  *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(iVar1 + 0x23c);
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(iVar1 + 0x240);
  iVar1 = *(int *)(param_3 + 0x1c);
  if (iVar1 == 4) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00575100(param_2);
  }
  piVar2 = *(int **)(param_1 + 0xc + (iVar1 + iVar3 * 5) * 4);
  piVar4 = (int *)FUN_0047bb40(0xc);
  *piVar4 = param_2;
  piVar4[1] = 0;
  piVar4[2] = piVar2[2];
  if (piVar2[2] != 0) {
    *(int **)(piVar2[2] + 4) = piVar4;
    piVar2[2] = (int)piVar4;
    *piVar2 = *piVar2 + 1;
    return;
  }
  piVar2[1] = (int)piVar4;
  piVar2[2] = (int)piVar4;
  *piVar2 = *piVar2 + 1;
  return;
}


