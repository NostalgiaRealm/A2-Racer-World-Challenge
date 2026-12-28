
/* ==== FUN_00451a40 @ 00451a40 ==== 
 * signature: undefined FUN_00451a40(void)
 * body: 00451a40-00451aa0
 */

void __thiscall FUN_00451a40(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  
  iVar1 = param_2;
  FUN_0059d870(param_2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  *(undefined4 *)(param_1 + 0x60) = unaff_ESI;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x50,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x54,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x58,2);
  FUN_00595700();
  FUN_00595700();
  return;
}


