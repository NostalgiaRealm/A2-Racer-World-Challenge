
/* ==== FUN_00424c50 @ 00424c50 ==== 
 * signature: undefined FUN_00424c50(void)
 * body: 00424c50-00424cf4
 */

void __thiscall FUN_00424c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 4) = param_2 + -1;
  uVar3 = FUN_00423da0(param_2,8);
  uVar4 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  if (-1 < iVar1) {
    param_2 = iVar1 + 1;
    piVar5 = (int *)(iVar2 + 4);
    do {
      if (*piVar5 != 0) {
        FUN_00424d00(*piVar5,piVar5[-1]);
      }
      piVar5 = piVar5 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  uVar4 = (*(uint *)(param_1 + 8) ^ uVar4 & 0xffffff) & 0xffffff ^ *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar4;
  if (((uVar4 & 0xff000000) == 0) && (iVar2 != 0)) {
    FUN_00423dd0(iVar2);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffff;
    return;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffff;
  return;
}


