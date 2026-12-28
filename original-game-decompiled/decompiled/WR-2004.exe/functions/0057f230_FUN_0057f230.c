
/* ==== FUN_0057f230 @ 0057f230 ==== 
 * signature: undefined FUN_0057f230(void)
 * body: 0057f230-0057f2de
 */

undefined4 __thiscall FUN_0057f230(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  if (param_1[6] == 0) {
    puVar3 = (undefined4 *)FUN_004799e0(0x3c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_0060cca4;
      puVar3[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      puVar5 = puVar3 + 2;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *puVar3 = &PTR_FUN_00612844;
      FUN_0058c160();
      puVar3[1] = puVar3[1] + 1;
    }
  }
  else {
    piVar2 = (int *)FUN_0057f230(&local_4);
    if (*piVar2 != 0) {
      piVar1 = (int *)(*piVar2 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar3 = (undefined4 *)*piVar2;
    if ((local_4 != (undefined4 *)0x0) &&
       (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_00566d50(param_2,puVar3,0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return param_2;
}


