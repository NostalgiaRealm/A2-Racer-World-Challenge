
/* ==== FUN_00566b50 @ 00566b50 ==== 
 * signature: undefined FUN_00566b50(void)
 * body: 00566b50-00566c7b
 */

void __fastcall FUN_00566b50(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int *local_4;
  
  local_4 = param_1;
  if (param_1[6] == 0) {
    puVar4 = (undefined4 *)FUN_004799e0(0x3c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_0060cca4;
      puVar4[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      iVar3 = 0xd;
      do {
        FUN_0041b5b0(0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *puVar4 = &PTR_FUN_00612844;
      FUN_0058c160();
      puVar4[1] = puVar4[1] + 1;
      param_1 = local_4;
    }
  }
  else {
    if (*(int *)(param_1[6] + 0x18) == 0) {
      iVar3 = FUN_004799e0(0x3c);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0058c0b0();
      }
      FUN_005b0eb0(uVar2);
    }
    else {
      uVar2 = FUN_0057f230(&local_4);
      FUN_005b3110(uVar2);
      if (local_4 != (int *)0x0) {
        FUN_00401960();
      }
    }
    FUN_00566d50(&local_8,0,0);
    FUN_005b00b0();
    puVar4 = local_8;
    if (local_8 != (undefined4 *)0x0) {
      local_8[1] = local_8[1] + 1;
      iVar3 = local_8[1];
      local_8[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)*local_8)(1);
      }
    }
  }
  (**(code **)(*param_1 + 0x6c))(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return;
}


