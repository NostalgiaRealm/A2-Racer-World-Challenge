
/* ==== FUN_004400b9 @ 004400b9 ==== 
 * signature: undefined __register FUN_004400b9(int param_1, int param_2)
 * body: 004400b9-004400bb
 */

void FUN_004400b9(int param_1,int param_2)

{
  int *piVar1;
  undefined4 auStack_1c [4];
  
  FUN_0042a2a4(param_1);
  if (*(int *)(param_2 + 8) == 0) {
    FUN_004259c8(param_1,0xb039,0,*(undefined4 *)(param_2 + 4));
    piVar1 = *(int **)(param_2 + 4);
    if (param_1 == piVar1[0x24]) {
      FUN_00424444((int)piVar1,auStack_1c);
      FUN_00402f3c(piVar1,0xffffffff,auStack_1c);
    }
  }
  return;
}


