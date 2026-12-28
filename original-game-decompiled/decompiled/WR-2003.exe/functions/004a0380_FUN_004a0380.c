
/* ==== FUN_004a0380 @ 004a0380 ==== 
 * signature: undefined FUN_004a0380(void)
 * body: 004a0380-004a03c0
 */

void __thiscall FUN_004a0380(int *param_1,int param_2)

{
  if ((((*(byte *)(param_1 + 2) & 1) != 0) && (((uint)param_1[2] >> 8 & 1) == 0)) &&
     (param_1[0x1e] != *(int *)(*(int *)(param_2 + 0xc) + 0x48))) {
    *(int *)(param_1[0x14] + 4) = *(int *)(param_1[0x14] + 4) + 1;
    param_1[0x1e] = *(int *)(*(int *)(param_2 + 0xc) + 0x48);
    (**(code **)(*param_1 + 4))(param_2);
    param_1[2] = param_1[2] & 0xffffffef;
  }
  return;
}


