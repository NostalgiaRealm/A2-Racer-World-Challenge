
/* ==== FUN_0042a032 @ 0042a032 ==== 
 * signature: undefined __register FUN_0042a032(int * param_1)
 * body: 0042a032-0042a033
 */

void FUN_0042a032(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x47) == '\0') && (param_1[9] != 0)) {
    FUN_00427824(param_1,'\0');
  }
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x41) & 4) != 0)) {
    FUN_004281fc(param_1);
  }
  return;
}


