
/* ==== FUN_0040ffad @ 0040ffad ==== 
 * signature: undefined __register FUN_0040ffad(int * param_1, undefined * param_2)
 * body: 0040ffad-0040ffaf
 */

void FUN_0040ffad(int *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH pCVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *puStack_18;
  undefined *puStack_14;
  int iStack_10;
  undefined *puStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  puStack_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    iStack_10 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_10,&puStack_14);
      pCVar2 = FUN_0040b548(&DAT_00410070,puStack_14);
      if (pCVar2 != (PCNZCH)0x0) {
        FUN_00403e70((int)puStack_14,1,(uint)(pCVar2 + -1),(int *)&puStack_18);
        iVar3 = FUN_00407bec(puStack_18,puStack_c);
        if (iVar3 == 0) goto LAB_0041003c;
      }
      iStack_10 = iStack_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iStack_10 = -1;
LAB_0041003c:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0041005e;
  pcStack_28 = (code *)0x410056;
  FUN_00403a0c((int *)&puStack_18,2);
  return;
}


