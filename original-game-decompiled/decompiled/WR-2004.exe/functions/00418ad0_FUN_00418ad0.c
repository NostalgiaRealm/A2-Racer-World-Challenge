
/* ==== FUN_00418ad0 @ 00418ad0 ==== 
 * signature: undefined FUN_00418ad0(void)
 * body: 00418ad0-00418c4b
 */

void __fastcall FUN_00418ad0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = param_1;
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar2 = (undefined4 *)FUN_00479a60(0x44);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      FUN_00475d20(s_AppSubStateGamePlay_0062ce60);
      FUN_004ffc20(&local_4,5);
      FUN_00475e70();
      puVar2[8] = 0;
      puVar2[9] = uVar1;
      puVar2[10] = 0;
      *(undefined1 *)(puVar2 + 0xb) = 0;
      iVar4 = 2;
      do {
        FUN_00418ac0();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *puVar2 = &PTR_FUN_00608d3c;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    iVar4 = *(int *)(param_1 + 0x2c);
    if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0))
    {
      FUN_00401e00();
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar2;
    if (puVar2[10] == 0) {
      iVar4 = FUN_00479a60(0xfc);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00520ea6(1);
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (puVar2[10] != 0) {
        FUN_00401e10();
      }
      puVar2[10] = iVar4;
      FUN_005210fd();
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar4 = FUN_00479a60(0x50);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00415460(6,*(undefined4 *)(param_1 + 0x24));
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
    *(int *)(param_1 + 0x30) = iVar4;
    FUN_00416430();
  }
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 != 0) {
      DAT_006560b8 = FUN_00476280();
      FUN_004762c0();
      return;
    }
    DAT_006560b8 = 0;
  }
  FUN_004762c0();
  return;
}


