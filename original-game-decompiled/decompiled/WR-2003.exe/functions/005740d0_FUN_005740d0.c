
/* ==== FUN_005740d0 @ 005740d0 ==== 
 * signature: undefined FUN_005740d0(void)
 * body: 005740d0-00574282
 */

undefined4 __thiscall FUN_005740d0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  
  cVar4 = FUN_0056d6d0(param_2);
  if (((((cVar4 != '\0') && (*(float *)(param_1 + 0x158) == *(float *)(param_2 + 0x158))) &&
       (*(float *)(param_1 + 0x15c) == *(float *)(param_2 + 0x15c))) &&
      (((*(float *)(param_1 + 0x160) == *(float *)(param_2 + 0x160) &&
        (*(float *)(param_1 + 0x164) == *(float *)(param_2 + 0x164))) &&
       ((*(float *)(param_1 + 0x168) == *(float *)(param_2 + 0x168) &&
        ((*(float *)(param_1 + 0x16c) == *(float *)(param_2 + 0x16c) &&
         (*(float *)(param_1 + 0x170) == *(float *)(param_2 + 0x170))))))))) &&
     ((*(float *)(param_1 + 0x174) == *(float *)(param_2 + 0x174) &&
      ((((*(float *)(param_1 + 0x178) == *(float *)(param_2 + 0x178) &&
         (*(float *)(param_1 + 0x17c) == *(float *)(param_2 + 0x17c))) &&
        (*(float *)(param_1 + 0x250) == *(float *)(param_2 + 0x250))) &&
       (uVar1 = *(uint *)(param_1 + 400), uVar1 == *(uint *)(param_2 + 400))))))) {
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x188) + uVar5 * 4);
        iVar3 = *(int *)(*(int *)(param_2 + 0x188) + uVar5 * 4);
        if (piVar2 == (int *)0x0) {
          if (iVar3 != 0) {
            return 0;
          }
        }
        else {
          if (iVar3 == 0) {
            return 0;
          }
          cVar4 = (**(code **)(*piVar2 + 0x1c))(iVar3);
          if (cVar4 == '\0') {
            return 0;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    uVar1 = *(uint *)(param_1 + 0x1a8);
    if (uVar1 == *(uint *)(param_2 + 0x1a8)) {
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          piVar2 = *(int **)(*(int *)(param_1 + 0x1a0) + uVar5 * 4);
          iVar3 = *(int *)(*(int *)(param_2 + 0x1a0) + uVar5 * 4);
          if (piVar2 == (int *)0x0) {
            if (iVar3 != 0) {
              return 0;
            }
          }
          else {
            if (iVar3 == 0) {
              return 0;
            }
            cVar4 = (**(code **)(*piVar2 + 0x1c))(iVar3);
            if (cVar4 == '\0') {
              return 0;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
      return 1;
    }
  }
  return 0;
}


