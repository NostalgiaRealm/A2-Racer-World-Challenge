
/* ==== FUN_0056c210 @ 0056c210 ==== 
 * signature: undefined FUN_0056c210(void)
 * body: 0056c210-0056c26b;0056c26d-0056c33f
 */

void __fastcall FUN_0056c210(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int *local_4;
  
  local_4 = param_1;
  if (param_1[6] == 0) {
    puVar4 = (undefined4 *)FUN_0047bb40(0x3c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_00618cb0;
      puVar4[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      iVar3 = 0xd;
      do {
        FUN_0041b670(0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *puVar4 = &PTR_FUN_0061e764;
      FUN_00592e60();
      puVar4[1] = puVar4[1] + 1;
      param_1 = local_4;
    }
  }
  else {
    if (*(int *)(param_1[6] + 0x18) == 0) {
      iVar3 = FUN_0047bb40(0x3c);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00592db0();
      }
      FUN_005bb910(uVar2);
    }
    else {
      uVar2 = FUN_00584f60(&local_4);
      FUN_005bee00(uVar2);
      if (local_4 != (int *)0x0) {
        FUN_004019a0();
      }
    }
    FUN_0056c420(&local_8,0,0);
    FUN_005bad30();
    puVar4 = local_8;
    if (local_8 != (undefined4 *)0x0) {
      local_8[1] = local_8[1] + 1;
      iVar3 = local_8[1];
      local_8[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (local_8 != (undefined4 *)0x0)) {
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


