
/* ==== FUN_00429e3c @ 00429e3c ==== 
 * signature: undefined __register FUN_00429e3c(int * param_1, int param_2)
 * body: 00429e3c-00429e5c
 */

void FUN_00429e3c(int *param_1,int param_2)

{
  if (((*(byte *)(param_1 + 8) & 0x10) != 0) && (param_1[9] != 0)) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  (**(code **)(*param_1 + -0x10))();
  return;
}


