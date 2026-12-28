
/* ==== FUN_00435cf0 @ 00435cf0 ==== 
 * signature: undefined __register FUN_00435cf0(int * param_1, char param_2)
 * body: 00435cf0-00435cff
 */

void FUN_00435cf0(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xc]) {
    *(char *)(param_1 + 0xc) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


