
/* ==== FUN_005110c0 @ 005110c0 ==== 
 * signature: undefined FUN_005110c0(void)
 * body: 005110c0-00511183
 */

undefined4 * __thiscall FUN_005110c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_DedicatedObject_0063a03c);
  FUN_004e94a0(&local_4);
  FUN_004780a0();
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  FUN_00512240();
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  FUN_0048cd20();
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *param_1 = &PTR_FUN_0061acc8;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (param_3 != (undefined4 *)0x0) {
    puVar2 = param_1 + 0x10;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    param_2[1] = 0xffffffff;
    (**(code **)*param_2)(1);
  }
  return param_1;
}


