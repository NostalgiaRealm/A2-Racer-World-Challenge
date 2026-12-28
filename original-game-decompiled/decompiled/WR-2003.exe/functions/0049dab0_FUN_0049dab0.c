
/* ==== FUN_0049dab0 @ 0049dab0 ==== 
 * signature: undefined FUN_0049dab0(void)
 * body: 0049dab0-0049db0f
 */

void __thiscall FUN_0049dab0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x16] == 0) {
    iVar1 = FUN_00423d90(600);
    if (iVar1 != 0) {
      iVar1 = param_1[0x18];
      iVar2 = FUN_004825b0();
      iVar1 = FUN_0060d690(*(undefined4 *)(iVar2 + 0xc),iVar1,0);
      param_1[0x16] = iVar1;
      (**(code **)(*param_1 + 8))(param_2);
      return;
    }
    param_1[0x16] = 0;
  }
  (**(code **)(*param_1 + 8))(param_2);
  return;
}


