
/* ==== FUN_0059d980 @ 0059d980 ==== 
 * signature: undefined FUN_0059d980(void)
 * body: 0059d980-0059d9be
 */

void __thiscall FUN_0059d980(int param_1,int *param_2)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_2;
  param_2 = (int *)(uint)*(ushort *)(*param_2 + 2);
  (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(&param_2,4);
  if (unaff_ESI != 0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*piVar1 + 6,unaff_ESI);
  }
  return;
}


