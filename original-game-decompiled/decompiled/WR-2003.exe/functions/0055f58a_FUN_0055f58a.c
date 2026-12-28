
/* ==== FUN_0055f58a @ 0055f58a ==== 
 * signature: undefined FUN_0055f58a(void)
 * body: 0055f58a-0055f5a3
 */

uint FUN_0055f58a(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    return (uint)bVar2;
  }
  uVar3 = FUN_0055e6d8(param_1);
  return uVar3;
}


