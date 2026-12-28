
/* ==== FUN_0049b3a0 @ 0049b3a0 ==== 
 * signature: undefined FUN_0049b3a0(void)
 * body: 0049b3a0-0049b3ff
 */

void __thiscall FUN_0049b3a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x16] == 0) {
    iVar1 = thunk_FUN_00479a60(600);
    if (iVar1 != 0) {
      iVar1 = param_1[0x18];
      iVar2 = FUN_00480530();
      iVar1 = FUN_00601190(*(undefined4 *)(iVar2 + 0xc),iVar1,0);
      param_1[0x16] = iVar1;
      (**(code **)(*param_1 + 8))(param_2);
      return;
    }
    param_1[0x16] = 0;
  }
  (**(code **)(*param_1 + 8))(param_2);
  return;
}


