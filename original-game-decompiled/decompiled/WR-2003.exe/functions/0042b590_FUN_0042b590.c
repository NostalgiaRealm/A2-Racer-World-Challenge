
/* ==== FUN_0042b590 @ 0042b590 ==== 
 * signature: undefined FUN_0042b590(void)
 * body: 0042b590-0042b5dd
 */

undefined4 * __fastcall FUN_0042b590(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  *param_1 = 0;
  puVar2 = param_1;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[6] = 0x3f800000;
  param_1[7] = 1;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xd] = 0x3c23d70a;
  param_1[0xc] = 0x3cf5c28f;
  param_1[0xe] = 0x3c23d70a;
  param_1[0xf] = 0x3c23d70a;
  param_1[0x10] = 0x3c23d70a;
  return param_1;
}


