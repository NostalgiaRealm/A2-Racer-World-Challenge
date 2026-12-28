
/* ==== FUN_005745c0 @ 005745c0 ==== 
 * signature: undefined FUN_005745c0(void)
 * body: 005745c0-005746bc
 */

undefined4 * __thiscall FUN_005745c0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  puVar5 = param_1 + 0x2b;
  *param_1 = &PTR_FUN_0061e350;
  param_1[2] = 0;
  puVar2 = param_1 + 0x2f;
  iVar4 = 0x28;
  do {
    FUN_004fbce0(0);
    FUN_005bb8d0(0);
    FUN_005b3a10(0x10);
    *puVar5 = &PTR_FUN_0061eb44;
    puVar2[-2] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar5 = puVar5 + 7;
    puVar2 = puVar2 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 3;
  puVar2 = param_1 + 0x143;
  do {
    *puVar2 = DAT_00666fb8;
    puVar2[1] = DAT_00666fbc;
    uVar1 = DAT_00666fc0;
    puVar2[3] = 0;
    iVar4 = iVar4 + -1;
    puVar2[2] = uVar1;
    puVar2 = puVar2 + 4;
  } while (iVar4 != 0);
  param_1[0x14f] = 0;
  *param_1 = &PTR_FUN_0061eb08;
  puVar2 = param_1 + 3;
  puVar5 = param_1 + 0x31;
  local_8 = 8;
  do {
    iVar4 = 5;
    do {
      puVar3 = (undefined4 *)FUN_00423d90(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      *puVar2 = puVar3;
      *(undefined1 *)puVar5 = param_2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 7;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return param_1;
}


