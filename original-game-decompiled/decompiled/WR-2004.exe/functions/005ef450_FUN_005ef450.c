
/* ==== FUN_005ef450 @ 005ef450 ==== 
 * signature: undefined FUN_005ef450(void)
 * body: 005ef450-005ef547
 */

void FUN_005ef450(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    if ((param_3 == 0x10) || (param_3 == 0x18)) {
      uVar1 = FUN_005d0e40(*(undefined4 *)(param_2 + 0x34));
      FUN_00553791(param_1,&DAT_0062f09c,uVar1);
    }
    if (((*(uint *)(param_2 + 0x50) & 0x800) == 0) &&
       ((DAT_006590ec < 3 || ((*(uint *)(param_2 + 0x50) & 0x1000) != 0)))) {
      if (*(int *)(param_2 + 0x34) != 0) {
        piVar3 = (int *)(*(int *)(param_2 + 0x34) + 8);
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          do {
            uVar1 = FUN_005d2ec0(*(undefined4 *)(iVar2 + 8));
            FUN_00553791(param_1,&DAT_0062f09c,uVar1);
            if (piVar3 == (int *)(*(int *)(param_2 + 0x34) + 4)) {
              piVar3 = piVar3 + 2;
            }
            else if (piVar3 == (int *)(*(int *)(param_2 + 0x34) + 8)) {
              piVar3 = piVar3 + -1;
            }
            else {
              piVar3 = piVar3 + 1;
            }
            iVar2 = *piVar3;
          } while (iVar2 != 0);
          FUN_00553791(param_1,&DAT_0062da7c);
          return;
        }
      }
    }
    else if (*(int *)(param_2 + 0x34) != 0) {
      piVar3 = (int *)(*(int *)(param_2 + 0x34) + 4);
      iVar2 = *piVar3;
      while (iVar2 != 0) {
        piVar3 = piVar3 + 1;
        uVar1 = FUN_005d2ec0(*(undefined4 *)(iVar2 + 8));
        FUN_00553791(param_1,&DAT_0062f09c,uVar1);
        iVar2 = *piVar3;
      }
    }
    FUN_00553791(param_1,&DAT_0062da7c);
  }
  return;
}


