
/* ==== FUN_004cc030 @ 004cc030 ==== 
 * signature: undefined FUN_004cc030(void)
 * body: 004cc030-004cc0c5
 */

undefined4 * __thiscall
FUN_004cc030(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[3] = 0x3e4ccccd;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0xf) = param_4;
  uVar1 = FUN_004fe430();
  FUN_00477f50(uVar1);
  uVar1 = FUN_004d44f0(&param_4);
  FUN_004780a0();
  param_1[0x10] = uVar1;
  *param_1 = &PTR_FUN_0061958c;
  FUN_004cc2b0(param_2,param_3);
  return param_1;
}


