
/* ==== FUN_005c48f0 @ 005c48f0 ==== 
 * signature: undefined FUN_005c48f0(void)
 * body: 005c48f0-005c497d
 */

void __thiscall
FUN_005c48f0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((*(char *)(param_1 + 0x26c) != '\0') && (param_2[0xf] != 0)) {
    sVar1 = (**(code **)(*param_2 + 0x3c))();
    if (sVar1 != 0) {
      FUN_005c4760(param_4);
      *(undefined4 *)(param_1 + 0x154) = *param_5;
      *(undefined4 *)(param_1 + 0x158) = param_5[1];
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x15c) = param_5[2];
      uVar8 = 0;
      uVar7 = 0;
      *(undefined4 *)(param_1 + 0x160) = param_5[3];
      iVar4 = param_2[0xf];
      piVar6 = param_2;
      uVar3 = (**(code **)(*param_2 + 0x3c))(param_2,param_3,0,0,0);
      iVar5 = (uVar3 & 0xffff) * 3;
      uVar2 = (**(code **)(*param_2 + 0x30))(iVar4,iVar5);
      FUN_005c7af0(4,uVar2,iVar4,iVar5,piVar6,param_3,uVar7,uVar8,uVar9);
    }
  }
  return;
}


