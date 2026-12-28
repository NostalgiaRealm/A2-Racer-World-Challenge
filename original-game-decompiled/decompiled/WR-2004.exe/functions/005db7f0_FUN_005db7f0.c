
/* ==== FUN_005db7f0 @ 005db7f0 ==== 
 * signature: undefined FUN_005db7f0(void)
 * body: 005db7f0-005db891
 */

void FUN_005db7f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = DAT_00659844 - DAT_00659850;
  *param_2 = DAT_00659858;
  puVar3 = DAT_00659824;
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    thunk_FUN_00479b20(puVar3);
    puVar3 = puVar1;
  }
  DAT_00659824 = (undefined4 *)0x0;
  if (DAT_00659810 != 0) {
    if (DAT_00659820 != 0) {
      thunk_FUN_00479b20(DAT_00659820);
      DAT_00659820 = 0;
    }
    if (DAT_00659818 != 0) {
      thunk_FUN_00479b20(DAT_00659818);
      DAT_00659818 = 0;
    }
    if (DAT_0065981c != 0) {
      thunk_FUN_00479b20(DAT_0065981c);
    }
  }
  puVar3 = &DAT_00659800;
  for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}


