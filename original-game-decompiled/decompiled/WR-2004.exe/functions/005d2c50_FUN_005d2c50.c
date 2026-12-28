
/* ==== FUN_005d2c50 @ 005d2c50 ==== 
 * signature: undefined FUN_005d2c50(void)
 * body: 005d2c50-005d2d0a
 */

undefined4
FUN_005d2c50(int param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  piVar7 = (int *)(param_2 + 4 + param_1 * 4);
  piVar6 = (int *)0x0;
  piVar4 = (int *)(param_4 + 4 + param_1 * 4);
  piVar2 = (int *)(param_2 + 4 + param_3 * 4);
  do {
    if (piVar7 != piVar2) {
      iVar3 = *piVar4;
      while (*piVar7 != iVar3) {
        piVar4 = piVar4 + 1;
        if (piVar6 != (int *)0x0) {
          return 0;
        }
        piVar6 = piVar4;
        iVar3 = *piVar4;
      }
      piVar4 = piVar4 + 1;
    }
    piVar1 = piVar7 + 1;
    piVar7 = piVar7 + 1;
  } while (*piVar1 != 0);
  if (piVar6 == (int *)0x0) {
    piVar6 = piVar4 + 1;
  }
  uVar5 = (int)piVar6 + (-8 - param_4) >> 2;
  *param_5 = uVar5;
  uVar5 = (~uVar5 ^ param_3) & 1;
  *param_6 = uVar5;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_matchvertices__matched_by_ski_00647f18,param_3,
                 *(uint *)(*piVar2 + 0x14) & 0xffffff,*param_5,
                 *(uint *)(piVar6[-1] + 0x14) & 0xffffff,uVar5);
  }
  return 1;
}


