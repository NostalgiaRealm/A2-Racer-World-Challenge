
/* ==== FUN_005d9f90 @ 005d9f90 ==== 
 * signature: undefined FUN_005d9f90(void)
 * body: 005d9f90-005d9fea
 */

void __thiscall FUN_005d9f90(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_00613810(3);
    if (iVar1 != 0) {
      FUN_00613840(&DAT_0067d930,3,s__warning__tried_to_add_NULL_ledg_006559f3 + 1);
      return;
    }
  }
  else {
    if (*(ushort *)(param_1 + 0x18) <= *(ushort *)(param_1 + 0x1a)) {
      FUN_00429870();
    }
    *(int *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x1a) * 4) = param_2;
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
  }
  return;
}


