
/* ==== FUN_004940c0 @ 004940c0 ==== 
 * signature: undefined FUN_004940c0(void)
 * body: 004940c0-00494282
 */

void __fastcall FUN_004940c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int local_10;
  undefined4 uStack_8;
  int iStack_4;
  
  *param_1 = &PTR_FUN_00617e18;
  local_10 = 0;
  if (0 < (int)param_1[0x6e]) {
    piVar4 = param_1 + 0x36;
    do {
      if (((*(char *)(param_1 + 0x47) == '\0') &&
          (puVar1 = (undefined4 *)piVar4[-4], puVar1 != (undefined4 *)0x0)) &&
         (iVar2 = param_1[0x30], *(char *)(iVar2 + 0x79) == '\0')) {
        (**(code **)*puVar1)();
        iVar5 = 0;
        if (*(ushort *)(iVar2 + 0x1c) != 0) {
          iStack_4 = iVar2 + 0x18;
          puVar3 = *(undefined4 **)(iVar2 + 0x18);
          do {
            if ((undefined4 *)*puVar3 == puVar1) {
              uStack_8 = *(undefined4 *)((*(undefined4 **)(iVar2 + 0x18))[iVar5] + 0x10);
              FUN_004b6b50(&uStack_8);
              FUN_0047b740(iVar5,1);
              break;
            }
            iVar5 = iVar5 + 1;
            puVar3 = puVar3 + 1;
          } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x1c));
        }
      }
      if (*piVar4 != 0) {
        FUN_00423dd0(*piVar4);
      }
      local_10 = local_10 + 1;
      piVar4 = piVar4 + 1;
    } while (local_10 < (int)param_1[0x6e]);
  }
  iVar2 = param_1[0x46];
  if (iVar2 != 0) {
    FUN_004fbdc0(0);
    FUN_004fbdc0(0);
    FUN_0048e8c0();
    FUN_0048ec50();
    FUN_004fbdc0(0);
    FUN_004fbdc0(1);
    FUN_0048f240();
    FUN_004fbdc0(1);
    FUN_004fbdc0(1);
    FUN_00423dd0(iVar2);
    param_1[0x46] = 0;
  }
  iStack_4 = param_1[0x97];
  FUN_0047bb80(iStack_4,(uint)*(ushort *)((int)param_1 + 0x262) * 0x18);
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)((int)param_1 + 0x262) = 0;
  param_1[0x97] = 0;
  iStack_4 = param_1[0x89];
  FUN_0047bb80(iStack_4,(uint)*(ushort *)((int)param_1 + 0x22a) * 0x18);
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined2 *)((int)param_1 + 0x22a) = 0;
  param_1[0x89] = 0;
  FUN_00490bd0();
  return;
}


