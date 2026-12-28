
/* ==== FUN_005de6a0 @ 005de6a0 ==== 
 * signature: undefined FUN_005de6a0(void)
 * body: 005de6a0-005de784
 */

undefined4 * FUN_005de6a0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x160) * 4);
  puVar2 = (undefined4 *)*puVar5;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_005e7040(0x58);
  }
  else {
    DAT_00667ef4 = DAT_00667ef4 + 1;
    *puVar5 = *(undefined4 *)*puVar5;
  }
  puVar5 = puVar2;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (DAT_00667dac == DAT_00667d80) {
    DAT_00667d84 = puVar2;
  }
  puVar2[0x13] = DAT_00667dac;
  DAT_00667dac = DAT_00667dac + 1;
  uVar3 = FUN_005dc4a0(DAT_006677a4);
  *puVar2 = 0;
  puVar2[0xf] = uVar3;
  puVar2[1] = 0;
  uVar1 = DAT_00667bfc;
  uVar3 = DAT_0066757c;
  if ((DAT_006675b4 == 0) || (DAT_00667570 == 0)) {
    puVar2[2] = DAT_00667bf8;
    puVar2[3] = uVar1;
  }
  else {
    puVar2[2] = DAT_00667578;
    puVar2[3] = uVar3;
  }
  puVar2[0x14] = puVar2[0x14] | 0x41200;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_newfacet__created_facet_f_d_006565c8,puVar2[0x13]);
  }
  return puVar2;
}


