
/* ==== FUN_005b92d0 @ 005b92d0 ==== 
 * signature: undefined FUN_005b92d0(void)
 * body: 005b92d0-005b934b
 */

void __thiscall
FUN_005b92d0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (((*(char *)(param_1 + 0x26c) != '\0') && (param_2[0x10] != 0)) && ((short)param_2[0xe] != 0))
  {
    FUN_005b8fe0(param_4);
    *(undefined4 *)(param_1 + 0x154) = *param_5;
    *(undefined4 *)(param_1 + 0x158) = param_5[1];
    *(undefined4 *)(param_1 + 0x15c) = param_5[2];
    *(undefined4 *)(param_1 + 0x160) = param_5[3];
    iVar4 = param_2[0xf];
    iVar3 = param_2[0x10];
    uVar2 = (uint)*(ushort *)(param_2 + 0xe);
    uVar1 = (**(code **)(*param_2 + 0x30))(uVar2,iVar3,iVar4,param_2,param_3);
    FUN_005bc5e0(5,uVar1,uVar2,iVar3,iVar4,param_2,param_3);
  }
  return;
}


