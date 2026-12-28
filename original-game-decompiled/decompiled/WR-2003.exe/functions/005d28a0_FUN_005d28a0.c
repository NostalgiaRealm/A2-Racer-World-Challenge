
/* ==== FUN_005d28a0 @ 005d28a0 ==== 
 * signature: undefined FUN_005d28a0(void)
 * body: 005d28a0-005d2913
 */

void __fastcall FUN_005d28a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_00620098;
  *puVar1 = &PTR_FUN_00620078;
  FUN_0042a300(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1,1);
  FUN_00423dd0(param_1[0x1b2]);
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != param_1 + 4) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar2);
    }
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined ***)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1) = &PTR_FUN_006150cc;
  FUN_005d3d30();
  return;
}


