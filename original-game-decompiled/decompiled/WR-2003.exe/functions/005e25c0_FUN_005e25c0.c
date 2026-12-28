
/* ==== FUN_005e25c0 @ 005e25c0 ==== 
 * signature: undefined FUN_005e25c0(void)
 * body: 005e25c0-005e2675
 */

undefined4 * FUN_005e25c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  DAT_006684d0 = DAT_006684d0 + 1;
  puVar1 = (undefined4 *)FUN_005e7040(0x18);
  puVar4 = puVar1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if (DAT_00667db4 == 0xffffff) {
    FUN_00424060(s_qhull_input_error__more_than__d_v_006581cc,0xffffff);
    FUN_005e77f0(1,0,0);
  }
  if (DAT_00667db4 == DAT_00667d88) {
    DAT_00667d8c = puVar1;
  }
  puVar1[5] = (puVar1[5] ^ DAT_00667db4) & 0xffffff ^ puVar1[5];
  DAT_00667db4 = DAT_00667db4 + 1;
  puVar1[2] = param_1;
  if (3 < DAT_006675d0) {
    uVar2 = FUN_005de850(param_1,puVar1[5] & 0xffffff);
    FUN_005592e1(DAT_00667d54,s_qh_newvertex__vertex_p_d__v_d__c_006581a4,uVar2);
  }
  return puVar1;
}


