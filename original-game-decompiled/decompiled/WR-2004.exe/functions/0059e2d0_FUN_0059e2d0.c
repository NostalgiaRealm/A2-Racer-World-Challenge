
/* ==== FUN_0059e2d0 @ 0059e2d0 ==== 
 * signature: undefined FUN_0059e2d0(void)
 * body: 0059e2d0-0059e346
 */

void __thiscall FUN_0059e2d0(int param_1,short param_2,int *param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    uVar1 = param_2 * 3;
    *param_3 = *(int *)(param_1 + 0xf4) + (uint)uVar1 * 0xc;
    *param_4 = *(int *)(param_1 + 0xf4) + (uint)(ushort)(uVar1 + 1) * 0xc;
    *param_5 = *(int *)(param_1 + 0xf4) + (uint)(ushort)(uVar1 + 2) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


