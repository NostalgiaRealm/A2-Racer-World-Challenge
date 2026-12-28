
/* ==== FUN_0043038c @ 0043038c ==== 
 * signature: undefined FUN_0043038c(void)
 * body: 0043038c-0043038f
 */

undefined4 * __fastcall FUN_0043038c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = param_1;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_0060913c;
  }
  param_1[1] = puVar1;
  puVar1[1] = 0;
  iVar4 = thunk_FUN_00479a60(0x14);
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00425f30(0x10);
  }
  param_1[2] = uVar2;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(8);
  puVar1 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_00609350;
    puVar1 = puVar3;
  }
  param_1[3] = puVar1;
  uVar2 = FUN_00425fc0(puVar1,-(float)param_1[5] - (float)param_1[6]);
  puVar1[1] = uVar2;
  return param_1;
}


