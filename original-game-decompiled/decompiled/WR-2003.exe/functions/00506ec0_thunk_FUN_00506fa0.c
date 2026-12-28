
/* ==== thunk_FUN_00506fa0 @ 00506ec0 ==== 
 * signature: undefined thunk_FUN_00506fa0(void)
 * body: 00506ec0-00506ec4
 * thunk to: FUN_00506fa0
 */

void __fastcall thunk_FUN_00506fa0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004b1b70();
    FUN_00506dd0(*(undefined4 *)(param_1 + 0xc),0);
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


