
/* ==== FUN_0057fdc0 @ 0057fdc0 ==== 
 * signature: undefined FUN_0057fdc0(void)
 * body: 0057fdc0-0057feac
 */

void FUN_0057fdc0(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = param_2;
  if (param_3 < param_4) {
    do {
      param_2 = param_3 + -1;
      iVar7 = param_4 + 1;
      uVar4 = FUN_0057feb0(param_1,uVar3,param_3,param_4);
      while( true ) {
        iVar8 = param_1 + iVar7 * 2;
        do {
          iVar6 = iVar7;
          puVar1 = (undefined2 *)(iVar8 + -2);
          iVar8 = iVar8 + -2;
          iVar7 = iVar6 + -1;
          iVar5 = FUN_0057ffa0(uVar4,*puVar1,uVar3);
        } while (iVar5 < 0);
        iVar8 = param_1 + param_2 * 2;
        do {
          param_2 = param_2 + 1;
          puVar1 = (undefined2 *)(iVar8 + 2);
          iVar8 = iVar8 + 2;
          iVar5 = FUN_0057ffa0(*puVar1,uVar4,uVar3);
        } while (iVar5 < 0);
        if (iVar7 <= param_2) break;
        uVar2 = *(undefined2 *)(param_1 + param_2 * 2);
        *(undefined2 *)(param_1 + param_2 * 2) = *(undefined2 *)(param_1 + iVar7 * 2);
        *(undefined2 *)(param_1 + iVar7 * 2) = uVar2;
      }
      if (iVar7 == param_4) {
        param_4 = iVar6 + -2;
      }
      else {
        FUN_0057fdc0(param_1,uVar3,param_3,iVar7);
        param_3 = iVar6;
      }
    } while (param_3 < param_4);
  }
  return;
}


