
/* ==== FUN_005ed5b0 @ 005ed5b0 ==== 
 * signature: undefined FUN_005ed5b0(void)
 * body: 005ed5b0-005ed70a
 */

void FUN_005ed5b0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && ((DAT_0065970c == 1 || (DAT_0065970c == 2)))) {
    if (param_3 != 0) {
      FUN_00553791(param_1,param_3,*(undefined4 *)(param_4 + 0x4c));
    }
    if (DAT_0065970c == 1) {
      iVar2 = DAT_006590ec + -1;
      if (((*(int *)(param_4 + 0x18) == 0) || ((*(byte *)(param_4 + 0x52) & 1) == 0)) ||
         (DAT_00658ec8 == 0)) {
        if (*(int *)(param_4 + 0x28) == 0) {
          uVar1 = FUN_005e7380(*(undefined4 *)(param_4 + 0x34));
          *(undefined4 *)(param_4 + 0x28) = uVar1;
        }
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            FUN_00553791(param_1,s__6_16g_0064efb8,
                         *(undefined4 *)(*(int *)(param_4 + 0x28) + iVar3 * 8),
                         *(undefined4 *)(*(int *)(param_4 + 0x28) + 4 + iVar3 * 8));
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
        }
      }
      else {
        iVar3 = iVar2;
        if (0 < iVar2) {
          do {
            FUN_00553791(param_1,s__6_16g_0064efb8,0x45a1cac1,0xc02433b6);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
    }
    else {
      iVar2 = DAT_006590ec;
      if ((param_2 == 0x18) && (DAT_00658ef0 != 0)) {
        iVar2 = DAT_006590ec + -1;
      }
      if (*(int *)(param_4 + 0x28) == 0) {
        uVar1 = FUN_005e5290(param_4);
        *(undefined4 *)(param_4 + 0x28) = uVar1;
      }
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          FUN_00553791(param_1,s__6_16g_0064efb8,
                       *(undefined4 *)(*(int *)(param_4 + 0x28) + iVar3 * 8),
                       *(undefined4 *)(*(int *)(param_4 + 0x28) + 4 + iVar3 * 8));
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
    }
    if ((param_2 == 7) && (iVar2 == 2)) {
      FUN_00553791(param_1,&DAT_00650fe4);
      return;
    }
    FUN_00553791(param_1,&DAT_0062da7c);
  }
  return;
}


