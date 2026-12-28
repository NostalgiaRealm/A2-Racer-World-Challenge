
/* ==== FUN_0050c3d0 @ 0050c3d0 ==== 
 * signature: undefined FUN_0050c3d0(void)
 * body: 0050c3d0-0050c493
 */

undefined4 * __thiscall FUN_0050c3d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_DedicatedObject_0062bfc4);
  FUN_004e4ed0(&local_4);
  FUN_00475e70();
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  FUN_0050d550();
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  FUN_0048aba0();
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *param_1 = &PTR_FUN_0060ecf0;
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


