
/* ==== FUN_0053b38c @ 0053b38c ==== 
 * signature: undefined FUN_0053b38c(void)
 * body: 0053b38c-0053b38f
 */

bool __thiscall FUN_0053b38c(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x78);
  if (cVar1 == *(char *)(param_2 + 0x78)) {
    if (cVar1 == '\0') {
      if (*(int *)(param_1 + 0x74) != *(int *)(param_2 + 0x74)) {
        return *(int *)(param_2 + 0x74) < *(int *)(param_1 + 0x74);
      }
      if (*(float *)(param_2 + 0x58) != *(float *)(param_1 + 0x58)) {
        if (*(float *)(param_2 + 0x58) <= *(float *)(param_1 + 0x58)) {
          return false;
        }
        return true;
      }
    }
    else if (*(float *)(param_2 + 0x38) != *(float *)(param_1 + 0x38)) {
      if (*(float *)(param_2 + 0x38) <= *(float *)(param_1 + 0x38)) {
        return false;
      }
      return true;
    }
    cVar1 = param_2 < param_1;
  }
  return (bool)cVar1;
}


