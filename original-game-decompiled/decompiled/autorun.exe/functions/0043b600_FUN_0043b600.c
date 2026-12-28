
/* ==== FUN_0043b600 @ 0043b600 ==== 
 * signature: undefined __register FUN_0043b600(int * param_1, int * param_2)
 * body: 0043b600-0043b64d
 */

void FUN_0043b600(int *param_1,int *param_2)

{
  FUN_0043ae34(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_004498dc + (uint)*(byte *)(param_1 + 0x82) * 4);
  if (((*PTR_DAT_00449bd8 != '\0') && ((char)param_1[0x4e] != '\0')) &&
     ((char)param_1[0x82] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


