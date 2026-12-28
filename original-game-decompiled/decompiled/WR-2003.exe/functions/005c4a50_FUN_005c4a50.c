
/* ==== FUN_005c4a50 @ 005c4a50 ==== 
 * signature: undefined FUN_005c4a50(void)
 * body: 005c4a50-005c4ac9
 */

void __thiscall
FUN_005c4a50(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (((*(char *)(param_1 + 0x26c) != '\0') && (param_2[0x10] != 0)) && ((short)param_2[0xe] != 0))
  {
    FUN_005c4760(param_4);
    *(undefined4 *)(param_1 + 0x154) = *param_5;
    *(undefined4 *)(param_1 + 0x158) = param_5[1];
    *(undefined4 *)(param_1 + 0x15c) = param_5[2];
    uVar2 = param_5[3];
    *(undefined4 *)(param_1 + 0x160) = uVar2;
    uVar2 = CONCAT22((short)((uint)uVar2 >> 0x10),(short)param_2[0xe]);
    iVar4 = param_2[0xf];
    iVar3 = param_2[0x10];
    uVar1 = (**(code **)(*param_2 + 0x30))(uVar2,iVar3,iVar4,param_2,param_3);
    FUN_005c7d00(5,uVar1,uVar2,iVar3,iVar4,param_2,param_3);
  }
  return;
}


