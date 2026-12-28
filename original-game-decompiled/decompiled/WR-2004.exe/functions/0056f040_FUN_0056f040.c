
/* ==== FUN_0056f040 @ 0056f040 ==== 
 * signature: undefined FUN_0056f040(void)
 * body: 0056f040-0056f146
 */

undefined4 * __thiscall FUN_0056f040(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  *param_1 = &PTR_FUN_00612430;
  param_1[2] = 0;
  puVar2 = param_1 + 0x2b;
  iVar4 = 0x28;
  do {
    FUN_004bf0d0(0);
    FUN_00538a60(0);
    FUN_005ac0b0(0x10);
    *puVar2 = &PTR_FUN_00612c30;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2 = puVar2 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 3;
  puVar2 = param_1 + 0x143;
  do {
    *puVar2 = DAT_00658938;
    puVar2[1] = DAT_0065893c;
    uVar1 = DAT_00658940;
    puVar2[3] = 0;
    iVar4 = iVar4 + -1;
    puVar2[2] = uVar1;
    puVar2 = puVar2 + 4;
  } while (iVar4 != 0);
  param_1[0x14f] = 0;
  *param_1 = &PTR_FUN_00612bf4;
  puVar2 = param_1 + 3;
  puVar5 = param_1 + 0x31;
  local_8 = 8;
  do {
    iVar4 = 5;
    do {
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0xc);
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


