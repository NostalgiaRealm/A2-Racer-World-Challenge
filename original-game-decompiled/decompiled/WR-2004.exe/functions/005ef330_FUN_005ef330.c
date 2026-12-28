
/* ==== FUN_005ef330 @ 005ef330 ==== 
 * signature: undefined FUN_005ef330(void)
 * body: 005ef330-005ef44c
 */

void FUN_005ef330(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_1 != 0) &&
     ((((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00659740 == 0)) &&
      (iVar1 = *(int *)(param_2 + 0x38), iVar1 != 0)))) {
    puVar3 = (undefined4 *)(iVar1 + 4);
    piVar4 = *(int **)(iVar1 + 4);
    while (piVar4 != (int *)0x0) {
      puVar3 = puVar3 + 1;
      if (param_4 == 0x18) {
        FUN_00553791(param_1,&DAT_0062f09c,DAT_006590ec);
      }
      FUN_00553791(param_1,&DAT_0062f09c,param_3);
      if (piVar4[1] == param_2) {
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          piVar4 = (int *)(iVar1 + 4);
          iVar1 = *(int *)(iVar1 + 4);
          while (iVar1 != 0) {
            piVar4 = piVar4 + 1;
            uVar2 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8));
            FUN_00553791(param_1,&DAT_0062f09c,uVar2);
            iVar1 = *piVar4;
          }
        }
      }
      else if (*piVar4 != 0) {
        piVar5 = (int *)(*piVar4 + 8);
        iVar1 = *piVar5;
        while (iVar1 != 0) {
          uVar2 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8));
          FUN_00553791(param_1,&DAT_0062f09c,uVar2);
          if (piVar5 == (int *)(*piVar4 + 4)) {
            piVar5 = piVar5 + 2;
          }
          else if (piVar5 == (int *)(*piVar4 + 8)) {
            piVar5 = piVar5 + -1;
          }
          else {
            piVar5 = piVar5 + 1;
          }
          iVar1 = *piVar5;
        }
      }
      FUN_00553791(param_1,&DAT_0062da7c);
      piVar4 = (int *)*puVar3;
    }
  }
  return;
}


