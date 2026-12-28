
/* ==== FUN_005c7140 @ 005c7140 ==== 
 * signature: undefined FUN_005c7140(void)
 * body: 005c7140-005c71b7
 */

undefined4 * __thiscall FUN_005c7140(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_006141bc;
  *puVar1 = &PTR_FUN_0061419c;
  FUN_00429920(puVar1,1);
  thunk_FUN_00479b20(param_1[0x1b2]);
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != param_1 + 4) {
    if (puVar2 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar2);
    }
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *puVar1 = &PTR_FUN_006090d4;
  FUN_005c8560();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


