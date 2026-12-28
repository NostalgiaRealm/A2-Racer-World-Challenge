
/* ==== FUN_004be0d0 @ 004be0d0 ==== 
 * signature: undefined FUN_004be0d0(void)
 * body: 004be0d0-004be18b
 */

undefined4 * FUN_004be0d0(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_00608340;
    FUN_004bdac0();
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0060cf34;
  }
  cVar2 = FUN_004bdfc0(param_1);
  if (cVar2 == '\0') {
    FUN_0041b5b0(param_1);
    FUN_00485640(0);
    FUN_004856d0(param_1);
    FUN_004acac0(1);
    if ((param_1 != (undefined4 *)0x0) &&
       (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*param_1)(1);
    }
  }
  return puVar3;
}


