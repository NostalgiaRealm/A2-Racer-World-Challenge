
/* ==== FUN_00410b12 @ 00410b12 ==== 
 * signature: undefined __register FUN_00410b12(int param_1, uint param_2, uint param_3, undefined * param_4)
 * body: 00410b12-00410b13
 */

void FUN_00410b12(int param_1,uint param_2,uint param_3,undefined *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_14;
  uint uStack_c;
  
  uStack_c = param_2;
  do {
    uStack_14 = uStack_c + param_3 >> 1;
    uVar3 = uStack_c;
    uVar4 = param_3;
    do {
      while (iVar2 = (*(code *)param_4)(param_1,uVar3,uStack_14), iVar2 < 0) {
        uVar3 = uVar3 + 1;
      }
      while (iVar2 = (*(code *)param_4)(param_1,uVar4,uStack_14), 0 < iVar2) {
        uVar4 = uVar4 - 1;
      }
      if ((int)uVar3 <= (int)uVar4) {
        FUN_00410874(param_1,uVar3,uVar4);
        uVar1 = uVar4;
        if ((uVar3 != uStack_14) && (uVar1 = uStack_14, uVar4 == uStack_14)) {
          uVar1 = uVar3;
        }
        uStack_14 = uVar1;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 - 1;
      }
    } while ((int)uVar3 <= (int)uVar4);
    if ((int)uStack_c < (int)uVar4) {
      FUN_00410b14(param_1,uStack_c,uVar4,param_4);
    }
    uStack_c = uVar3;
  } while ((int)uVar3 < (int)param_3);
  return;
}


