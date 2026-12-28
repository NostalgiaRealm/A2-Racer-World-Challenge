
/* ==== FUN_005d2d10 @ 005d2d10 ==== 
 * signature: undefined FUN_005d2d10(void)
 * body: 005d2d10-005d2df4
 */

undefined4 * FUN_005d2d10(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x160) * 4);
  puVar2 = (undefined4 *)*puVar5;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_005db5f0(0x58);
  }
  else {
    DAT_0065983c = DAT_0065983c + 1;
    *puVar5 = *(undefined4 *)*puVar5;
  }
  puVar5 = puVar2;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (DAT_006596f4 == DAT_006596c8) {
    DAT_006596cc = puVar2;
  }
  puVar2[0x13] = DAT_006596f4;
  DAT_006596f4 = DAT_006596f4 + 1;
  uVar3 = FUN_005d0b40(DAT_006590ec);
  puVar2[0xf] = uVar3;
  *puVar2 = 0;
  puVar2[1] = 0;
  uVar1 = DAT_00659544;
  uVar3 = DAT_00658ec4;
  if ((DAT_00658efc == 0) || (DAT_00658eb8 == 0)) {
    puVar2[2] = DAT_00659540;
    puVar2[3] = uVar1;
  }
  else {
    puVar2[2] = DAT_00658ec0;
    puVar2[3] = uVar3;
  }
  puVar2[0x14] = puVar2[0x14] | 0x41200;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_newfacet__created_facet_f_d_00647f60,puVar2[0x13]);
  }
  return puVar2;
}


