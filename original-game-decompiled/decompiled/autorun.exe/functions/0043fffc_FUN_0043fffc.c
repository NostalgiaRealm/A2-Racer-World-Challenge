
/* ==== FUN_0043fffc @ 0043fffc ==== 
 * signature: undefined __register FUN_0043fffc(int * param_1, int param_2)
 * body: 0043fffc-00440020
 */

void FUN_0043fffc(int *param_1,int param_2)

{
  FUN_00429e3c(param_1,param_2);
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(int *)(param_2 + 0xc) == 1)) {
    *(undefined4 *)(param_2 + 0xc) = 2;
  }
  return;
}


