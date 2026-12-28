
/* ==== FUN_00434ac0 @ 00434ac0 ==== 
 * signature: undefined FUN_00434ac0(void)
 * body: 00434ac0-00434b5e
 */

undefined4 * __thiscall FUN_00434ac0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006155c4;
  param_1[0x1e] = &PTR_FUN_006155bc;
  if (param_1[0x1f] != 0) {
    FUN_00432950(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x1e));
  }
  *param_1 = &PTR_FUN_00615530;
  FUN_0042a300(param_1,1);
  puVar2 = param_1 + 0x1b;
  iVar1 = 2;
  do {
    puVar2 = puVar2 + -0xc;
    FUN_00433190(puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0061550c;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != param_1 + 3) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar2);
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


