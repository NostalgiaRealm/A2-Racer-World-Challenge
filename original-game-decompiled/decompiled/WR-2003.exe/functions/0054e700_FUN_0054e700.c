
/* ==== FUN_0054e700 @ 0054e700 ==== 
 * signature: undefined FUN_0054e700(void)
 * body: 0054e700-0054e7b8
 */

undefined4 * __thiscall
FUN_0054e700(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0054e1a0(param_4,param_5,param_2,param_3);
  param_1[99] = 0x3f800000;
  param_1[100] = 0x3f800000;
  param_1[0x65] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x67] = 10;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  puVar2 = &DAT_00667038;
  puVar3 = param_1 + 0x6f;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)((int)param_1 + 0x1e1) = 0;
  *(undefined1 *)((int)param_1 + 0x1e2) = 0;
  FUN_00477f20();
  param_1[0x7b] = 0;
  *param_1 = &PTR_FUN_0061cddc;
  return param_1;
}


