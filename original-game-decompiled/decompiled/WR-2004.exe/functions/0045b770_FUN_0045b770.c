
/* ==== FUN_0045b770 @ 0045b770 ==== 
 * signature: undefined FUN_0045b770(void)
 * body: 0045b770-0045b854
 */

void __fastcall FUN_0045b770(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  BOOL BVar5;
  
  *param_1 = &PTR_FUN_00609e34;
  iVar3 = thunk_FUN_00479a60(0xa4);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0057b390();
  }
  FUN_0057b360(uVar4);
  puVar2 = (undefined4 *)param_1[5];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00609edc;
    if (*(char *)(puVar2 + 10) != '\0') {
      BVar5 = IsWindow((HWND)puVar2[1]);
      if (BVar5 != 0) {
        FUN_0045c120();
      }
      if (puVar2[3] != 0) {
        thunk_FUN_00479b20(puVar2[3]);
      }
    }
    thunk_FUN_00479b20(puVar2[4]);
    puVar2[1] = 0;
    puVar2[2] = 0;
    thunk_FUN_00479b20(puVar2);
  }
  thunk_FUN_00479b20(param_1[6]);
  DAT_00655eb0 = 0;
  FUN_00496820();
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  return;
}


