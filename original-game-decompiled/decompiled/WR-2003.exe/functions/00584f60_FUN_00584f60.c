
/* ==== FUN_00584f60 @ 00584f60 ==== 
 * signature: undefined FUN_00584f60(void)
 * body: 00584f60-00585012
 */

undefined4 __thiscall FUN_00584f60(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  if (param_1[6] == 0) {
    puVar3 = (undefined4 *)FUN_0047bb40(0x3c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_00618cb0;
      puVar3[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      puVar5 = puVar3 + 2;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *puVar3 = &PTR_FUN_0061e764;
      FUN_00592e60();
      puVar3[1] = puVar3[1] + 1;
    }
  }
  else {
    piVar2 = (int *)FUN_00584f60(&local_4);
    if (*piVar2 != 0) {
      piVar1 = (int *)(*piVar2 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar3 = (undefined4 *)*piVar2;
    if (((local_4 != (undefined4 *)0x0) &&
        (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
       (local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_0056c420(param_2,puVar3,0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return param_2;
}


