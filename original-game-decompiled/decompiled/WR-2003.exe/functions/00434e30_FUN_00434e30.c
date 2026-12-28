
/* ==== FUN_00434e30 @ 00434e30 ==== 
 * signature: undefined FUN_00434e30(void)
 * body: 00434e30-00434f0b
 */

undefined4 * __thiscall FUN_00434e30(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 0x25;
  *param_1 = &PTR_FUN_00615614;
  *puVar3 = &PTR_FUN_0061560c;
  if (param_1[0x26] != 0) {
    FUN_00432950(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar3);
  }
  if (param_1[0x27] != 0) {
    FUN_00432950(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar3);
  }
  puVar3 = (undefined4 *)param_1[0x23];
  *param_1 = &PTR_FUN_006155e8;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00615530;
  FUN_0042a300(param_1,1);
  puVar3 = param_1 + 0x1b;
  iVar2 = 2;
  do {
    puVar3 = puVar3 + -0xc;
    FUN_00433190(puVar3);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_0061550c;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != param_1 + 3) {
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar3);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006150cc;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


