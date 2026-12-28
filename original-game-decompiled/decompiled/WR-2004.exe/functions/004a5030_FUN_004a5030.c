
/* ==== FUN_004a5030 @ 004a5030 ==== 
 * signature: undefined FUN_004a5030(void)
 * body: 004a5030-004a50ed
 */

undefined4 * __thiscall FUN_004a5030(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_4;
  
  puVar2 = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  local_4 = param_1;
  piVar3 = (int *)FUN_00489760(&local_4,param_2);
  FUN_00475330(&param_2,&DAT_00634dbc,*piVar3 + 6,uVar1);
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x88);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0049d650(&param_2,param_1);
    *puVar4 = &PTR_FUN_0060c80c;
  }
  FUN_0049e4c0(puVar2,0);
  if (((*(byte *)(puVar4 + 2) & 1) != 0) &&
     ((puVar4[2] = puVar4[2] & 0xfffffffe, puVar4[0x1d] != 0 || (puVar4[10] != 0)))) {
    FUN_0049ba50(puVar4 + 0x10);
  }
  FUN_00475e70();
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return puVar4;
}


