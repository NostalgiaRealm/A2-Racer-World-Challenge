
/* ==== FUN_0057bc70 @ 0057bc70 ==== 
 * signature: undefined FUN_0057bc70(void)
 * body: 0057bc70-0057bcf6
 */

void __fastcall FUN_0057bc70(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00618ca8;
  puVar1 = (undefined4 *)param_1[3];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[3] = *puVar1;
    FUN_00423dd0(puVar1);
    puVar1 = (undefined4 *)param_1[3];
  }
  puVar1 = (undefined4 *)param_1[4];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[4] = *puVar1;
    FUN_00423dd0(puVar1);
    puVar1 = (undefined4 *)param_1[4];
  }
  puVar1 = (undefined4 *)param_1[5];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[5] = *puVar1;
    FUN_00423dd0(puVar1);
    puVar1 = (undefined4 *)param_1[5];
  }
  puVar1 = (undefined4 *)param_1[6];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[6] = *puVar1;
    FUN_00423dd0(puVar1);
    puVar1 = (undefined4 *)param_1[6];
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  return;
}


