
/* ==== FUN_005d6c00 @ 005d6c00 ==== 
 * signature: undefined FUN_005d6c00(void)
 * body: 005d6c00-005d6cb5
 */

undefined4 * FUN_005d6c00(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  DAT_00659e18 = DAT_00659e18 + 1;
  puVar1 = (undefined4 *)FUN_005db5f0(0x18);
  puVar4 = puVar1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if (DAT_006596fc == 0xffffff) {
    FUN_004238b0(s_qhull_input_error__more_than__d_v_00649b78,0xffffff);
    FUN_005dbda0(1,0,0);
  }
  if (DAT_006596fc == DAT_006596d0) {
    DAT_006596d4 = puVar1;
  }
  puVar1[5] = (puVar1[5] ^ DAT_006596fc) & 0xffffff ^ puVar1[5];
  DAT_006596fc = DAT_006596fc + 1;
  puVar1[2] = param_1;
  if (3 < DAT_00658f18) {
    uVar2 = FUN_005d2ec0(param_1,puVar1[5] & 0xffffff);
    FUN_00553791(DAT_0065969c,s_qh_newvertex__vertex_p_d__v_d__c_00649b4c,uVar2);
  }
  return puVar1;
}


