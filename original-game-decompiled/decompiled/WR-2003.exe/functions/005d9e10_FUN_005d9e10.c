
/* ==== FUN_005d9e10 @ 005d9e10 ==== 
 * signature: undefined FUN_005d9e10(void)
 * body: 005d9e10-005d9e94
 */

undefined4 * __fastcall FUN_005d9e10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  param_1[0x24] = 0;
  puVar2 = param_1;
  for (iVar1 = 0x25; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[3] = 0;
  *param_1 = 0;
  param_1[0xc] = 0x49742400;
  param_1[0xd] = 0x49742400;
  param_1[0xe] = 0x49742400;
  param_1[0x10] = 0xc9742400;
  param_1[0x11] = 0xc9742400;
  param_1[0x12] = 0xc9742400;
  param_1[0x16] = 0;
  return param_1;
}


