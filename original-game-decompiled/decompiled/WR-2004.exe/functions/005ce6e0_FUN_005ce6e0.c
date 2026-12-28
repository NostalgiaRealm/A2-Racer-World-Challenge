
/* ==== FUN_005ce6e0 @ 005ce6e0 ==== 
 * signature: undefined FUN_005ce6e0(void)
 * body: 005ce6e0-005ce738
 */

void __thiscall FUN_005ce6e0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006070c0(3);
    if (iVar1 != 0) {
      FUN_006070f0(&DAT_0066f278,3,s__warning__tried_to_add_NULL_ledg_0064736f + 1);
      return;
    }
  }
  else {
    if (*(ushort *)(param_1 + 0x18) <= *(ushort *)(param_1 + 0x1a)) {
      FUN_00428ee0();
    }
    *(int *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x1a) * 4) = param_2;
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
  }
  return;
}


