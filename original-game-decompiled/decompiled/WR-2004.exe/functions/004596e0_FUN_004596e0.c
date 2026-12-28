
/* ==== FUN_004596e0 @ 004596e0 ==== 
 * signature: undefined FUN_004596e0(void)
 * body: 004596e0-0045971e
 */

void __thiscall FUN_004596e0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0xc);
  *puVar1 = param_2;
  puVar1[1] = 0;
  puVar1[2] = param_1[2];
  if (param_1[2] != 0) {
    *(undefined4 **)(param_1[2] + 4) = puVar1;
    param_1[2] = (int)puVar1;
    *param_1 = *param_1 + 1;
    return;
  }
  param_1[1] = (int)puVar1;
  param_1[2] = (int)puVar1;
  *param_1 = *param_1 + 1;
  return;
}


