
/* ==== FUN_005f9380 @ 005f9380 ==== 
 * signature: undefined FUN_005f9380(void)
 * body: 005f9380-005f94de
 */

void FUN_005f9380(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && ((DAT_00667dc4 == 1 || (DAT_00667dc4 == 2)))) {
    if (param_3 != 0) {
      FUN_005592e1(param_1,param_3,*(undefined4 *)(param_4 + 0x4c));
    }
    if (DAT_00667dc4 == 1) {
      iVar2 = DAT_006677a4 + -1;
      if (((*(int *)(param_4 + 0x18) == 0) || ((*(uint *)(param_4 + 0x50) & 0x10000) == 0)) ||
         (DAT_00667580 == 0)) {
        if (*(int *)(param_4 + 0x28) == 0) {
          uVar1 = FUN_005f2fc0(*(undefined4 *)(param_4 + 0x34));
          *(undefined4 *)(param_4 + 0x28) = uVar1;
        }
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            FUN_005592e1(param_1,s__6_16g_0065d570,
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
            FUN_005592e1(param_1,s__6_16g_0065d570,0x45a1cac1,0xc02433b6);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
    }
    else {
      iVar2 = DAT_006677a4;
      if ((param_2 == 0x18) && (DAT_006675a8 != 0)) {
        iVar2 = DAT_006677a4 + -1;
      }
      if (*(int *)(param_4 + 0x28) == 0) {
        uVar1 = FUN_005f0e50(param_4);
        *(undefined4 *)(param_4 + 0x28) = uVar1;
      }
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          FUN_005592e1(param_1,s__6_16g_0065d570,
                       *(undefined4 *)(*(int *)(param_4 + 0x28) + iVar3 * 8),
                       *(undefined4 *)(*(int *)(param_4 + 0x28) + 4 + iVar3 * 8));
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
    }
    if ((param_2 == 7) && (iVar2 == 2)) {
      FUN_005592e1(param_1,&DAT_0065f52c);
      return;
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
  }
  return;
}


