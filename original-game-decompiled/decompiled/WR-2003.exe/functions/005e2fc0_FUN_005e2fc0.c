
/* ==== FUN_005e2fc0 @ 005e2fc0 ==== 
 * signature: undefined FUN_005e2fc0(void)
 * body: 005e2fc0-005e3070
 */

void FUN_005e2fc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (DAT_00667bc8 == 0) {
    if (0 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_vertexneighbors__determing_ne_0065833c);
    }
    iVar4 = DAT_00667e3c + 1;
    DAT_00667e3c = iVar4;
    for (iVar2 = DAT_00667d68; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
        iVar2 = *(int *)(iVar2 + 0x30)) {
      if (((*(uint *)(iVar2 + 0x50) & 0x400) == 0) && (iVar1 = *(int *)(iVar2 + 0x34), iVar1 != 0))
      {
        piVar5 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar5 = piVar5 + 1;
          if (*(int *)(iVar1 + 0x10) != iVar4) {
            *(int *)(iVar1 + 0x10) = iVar4;
            uVar3 = FUN_005dc4a0(DAT_006677a4);
            *(undefined4 *)(iVar1 + 0xc) = uVar3;
          }
          FUN_005dbc20(iVar1 + 0xc,iVar2);
          iVar4 = DAT_00667e3c;
          iVar1 = *piVar5;
        }
      }
    }
    DAT_00667bc8 = 1;
  }
  return;
}


