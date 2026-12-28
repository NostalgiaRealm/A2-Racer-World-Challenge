
/* ==== FUN_004989a0 @ 004989a0 ==== 
 * signature: undefined FUN_004989a0(void)
 * body: 004989a0-00498a03
 */

float10 FUN_004989a0(float param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  FUN_00498900(&local_4,param_1);
  if (local_4 != (undefined4 *)0x0) {
    if (*(char *)(local_4[3] + 0xc) == '\0') {
      param_1 = 0.0;
    }
    else {
      param_1 = (float)local_4[6];
    }
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
    return (float10)param_1;
  }
  return (float10)0.0;
}


