
/* ==== FUN_0045d2b0 @ 0045d2b0 ==== 
 * signature: undefined FUN_0045d2b0(void)
 * body: 0045d2b0-0045d3a0
 */

void __fastcall FUN_0045d2b0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  BOOL BVar5;
  
  *param_1 = &PTR_FUN_00615e30;
  iVar3 = FUN_00423d90(0xa4);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00580e20();
  }
  FUN_00580df0(uVar4);
  puVar2 = (undefined4 *)param_1[5];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00615ed8;
    if (*(char *)(puVar2 + 10) != '\0') {
      BVar5 = IsWindow((HWND)puVar2[1]);
      if (BVar5 != 0) {
        FUN_0045dc90();
      }
      if (puVar2[3] != 0) {
        FUN_00423dd0(puVar2[3]);
      }
    }
    FUN_00423dd0(puVar2[4]);
    puVar2[1] = 0;
    puVar2[2] = 0;
    FUN_00423dd0(puVar2);
  }
  FUN_00423dd0(param_1[6]);
  DAT_006643b0 = 0;
  FUN_00498be0();
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  return;
}


