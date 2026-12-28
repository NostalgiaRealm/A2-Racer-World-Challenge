
/* ==== FUN_0042f7f9 @ 0042f7f9 ==== 
 * signature: undefined4 __register FUN_0042f7f9(int param_1, undefined4 param_2, uint param_3)
 * body: 0042f7f9-0042f7fb
 */

undefined4 FUN_0042f7f9(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  LRESULT LVar2;
  uint extraout_ECX;
  
  if ((((*(int **)(param_1 + 0x4c) == (int *)0x0) ||
       (uVar1 = FUN_00402f3c(*(int **)(param_1 + 0x4c),param_1,param_3), param_3 = extraout_ECX,
       (char)uVar1 == '\0')) &&
      (uVar1 = FUN_004437e8(*(int *)PTR_DAT_00449c80,param_1,param_3), (char)uVar1 == '\0')) &&
     (uVar1 = FUN_004144ac(param_1), (char)uVar1 == '\0')) {
    LVar2 = FUN_00421c70(0xb03f,0,param_1);
    uVar1 = 0;
    if (LVar2 != 1) {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


