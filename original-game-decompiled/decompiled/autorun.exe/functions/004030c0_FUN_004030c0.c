
/* ==== FUN_004030c0 @ 004030c0 ==== 
 * signature: int * __register FUN_004030c0(int * param_1, char param_2)
 * body: 004030c0-004030ce
 */

int * FUN_004030c0(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


