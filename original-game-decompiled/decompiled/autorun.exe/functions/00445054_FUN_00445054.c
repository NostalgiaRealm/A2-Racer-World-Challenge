
/* ==== FUN_00445054 @ 00445054 ==== 
 * signature: undefined __register FUN_00445054(int * param_1, int * param_2)
 * body: 00445054-004450a5
 */

void FUN_00445054(int *param_1,int *param_2)

{
  FUN_00427bc0(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_0044998c + (uint)*(byte *)(param_1 + 0x81) * 4);
  if (((*PTR_DAT_00449bd8 != '\0') && ((char)param_1[0x4e] != '\0')) &&
     ((char)param_1[0x81] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


