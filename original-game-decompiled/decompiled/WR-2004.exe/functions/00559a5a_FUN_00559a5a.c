
/* ==== FUN_00559a5a @ 00559a5a ==== 
 * signature: undefined FUN_00559a5a(void)
 * body: 00559a5a-00559a73
 */

uint FUN_00559a5a(undefined4 *param_1)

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
  uVar3 = FUN_00558bb3(param_1);
  return uVar3;
}


