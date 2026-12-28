
/* ==== FUN_005e26f0 @ 005e26f0 ==== 
 * signature: undefined FUN_005e26f0(void)
 * body: 005e26f0-005e27a3
 */

void FUN_005e26f0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_8 [8];
  
  iVar2 = DAT_00667d68;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_outcoplanar__move_outsideset_t_0065825c);
    iVar2 = DAT_00667d68;
  }
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    iVar1 = *(int *)(iVar2 + 0x40);
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        DAT_00667da4 = DAT_00667da4 + -1;
        if ((DAT_006675d8 != 0) || (DAT_006677a0 != 0)) {
          FUN_005efe50(iVar1,iVar2,local_8);
          DAT_006683a8 = DAT_006683a8 + 1;
          FUN_005eed60(iVar1,iVar2,local_8);
        }
        iVar1 = *piVar3;
      }
    }
    FUN_005dc270(iVar2 + 0x40);
  }
  return;
}


