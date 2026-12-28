
/* ==== FUN_0054faa0 @ 0054faa0 ==== 
 * signature: undefined FUN_0054faa0(void)
 * body: 0054faa0-0054fb4b
 */

undefined4 * __thiscall FUN_0054faa0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_4;
  
  puVar4 = (undefined4 *)0x0;
  local_4 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 8) <= local_4) break;
    uVar6 = param_3;
    FUN_0054ed40(param_3);
    cVar3 = FUN_00476000(uVar6);
    if (cVar3 != '\0') {
      piVar5 = (int *)(*(int *)(param_1 + 4) + local_4 * 4);
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        piVar1 = (int *)(iVar2 + 4);
        *piVar1 = *piVar1 + 1;
      }
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
      puVar4 = (undefined4 *)*piVar5;
    }
    local_4 = local_4 + 1;
  } while (puVar4 == (undefined4 *)0x0);
  *param_2 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[1];
    puVar4[1] = iVar2 + 1;
    puVar4[1] = iVar2;
    if (iVar2 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  return param_2;
}


