
/* ==== FUN_00424460 @ 00424460 ==== 
 * signature: undefined FUN_00424460(void)
 * body: 00424460-004244f0
 */

void __thiscall FUN_00424460(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 4) = param_2 + -1;
  uVar4 = FUN_004235f0(param_2,8);
  uVar3 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if (-1 < iVar1) {
    param_2 = iVar1 + 1;
    piVar5 = (int *)(iVar2 + 4);
    do {
      if (*piVar5 != 0) {
        FUN_00424500(*piVar5,piVar5[-1]);
      }
      piVar5 = piVar5 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *(uint *)(param_1 + 8) =
       (*(uint *)(param_1 + 8) ^ uVar3 & 0xffffff) & 0xffffff ^ *(uint *)(param_1 + 8);
  if ((*(char *)(param_1 + 0xb) == '\0') && (iVar2 != 0)) {
    thunk_FUN_00479b20(iVar2);
  }
  *(undefined1 *)(param_1 + 0xb) = 0;
  return;
}


