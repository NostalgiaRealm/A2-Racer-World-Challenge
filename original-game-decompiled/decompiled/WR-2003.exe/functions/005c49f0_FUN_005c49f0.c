
/* ==== FUN_005c49f0 @ 005c49f0 ==== 
 * signature: undefined FUN_005c49f0(void)
 * body: 005c49f0-005c4a4f
 */

void __thiscall FUN_005c49f0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 0x26c) != '\0') {
    FUN_005c4760(param_3);
    *(undefined4 *)(param_1 + 0x154) = *param_4;
    *(undefined4 *)(param_1 + 0x158) = param_4[1];
    uVar7 = 0;
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x15c) = param_4[2];
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x160) = param_4[3];
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = (**(code **)(*param_2 + 0x30))(0,0,param_2,0,0,0,0);
    FUN_005c7af0(5,uVar1,uVar2,uVar3,param_2,uVar4,uVar5,uVar6,uVar7);
  }
  return;
}


