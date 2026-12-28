
/* ==== FUN_0041d030 @ 0041d030 ==== 
 * signature: undefined __register FUN_0041d030(int param_1, undefined4 param_2)
 * body: 0041d030-0041d047
 */

void FUN_0041d030(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 8) == 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
    return;
  }
  FUN_004178c4((undefined4 *)PTR_PTR_00449b1c);
  return;
}


