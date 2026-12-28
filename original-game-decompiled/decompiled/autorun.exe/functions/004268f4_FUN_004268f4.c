
/* ==== FUN_004268f4 @ 004268f4 ==== 
 * signature: undefined __register FUN_004268f4(int * param_1)
 * body: 004268f4-0042690f
 */

void FUN_004268f4(int *param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    (**(code **)(*param_1 + 0x7c))(param_1,param_1[0xc],param_1[0xd],param_1[0xf],param_1[0xe]);
  }
  return;
}


