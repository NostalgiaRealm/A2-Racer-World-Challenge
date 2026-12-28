
/* ==== FUN_00578880 @ 00578880 ==== 
 * signature: undefined FUN_00578880(void)
 * body: 00578880-00578925
 */

void FUN_00578880(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *puVar3 = &PTR_FUN_0060e754;
    FUN_0045e3b0(0,1);
    puVar3[6] = 0x3f800000;
    FUN_00407b60(0,3,3);
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00658624;
  if (DAT_00658624 != (undefined4 *)0x0) {
    piVar1 = DAT_00658624 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658624 = puVar3;
  FUN_00552acd(FUN_00578930);
  return;
}


