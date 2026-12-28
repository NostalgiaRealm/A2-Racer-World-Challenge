
/* ==== FUN_0042b650 @ 0042b650 ==== 
 * signature: undefined1 __register FUN_0042b650(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042b650-0042b774
 */

undefined1 FUN_0042b650(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int local_38;
  int local_34;
  int local_28;
  int local_24;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_11 = 1;
  pcStack_48 = (code *)0x42b66e;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  bVar2 = FUN_0042adf8((int)param_1);
  if ((bVar2) && (*(char *)((int)local_8 + 0x4b) != '\x05')) {
    if ((*(byte *)(local_8 + 8) & 0x10) != 0) {
      pcStack_48 = (code *)0x42b694;
      iVar4 = FUN_00427a64((int)local_8);
      if (iVar4 < 1) {
        return local_11;
      }
    }
    pcStack_48 = (code *)0x42b6aa;
    (**(code **)(*local_8 + 0xa4))(local_8,&local_28);
    pcStack_48 = (code *)0x42b6b5;
    (**(code **)(*local_8 + 0x40))(local_8,&local_38);
    pcStack_48 = (code *)0x42b6c3;
    (**(code **)(*local_8 + 0x84))(local_8,&local_38);
    pcStack_48 = (code *)0x42b6cb;
    FUN_004275cc((int)local_8);
    pcStack_4c = thunk_FUN_00403480;
    uStack_50 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_50;
    pcStack_48 = (code *)&stack0xfffffffc;
    iVar4 = FUN_00427a64((int)local_8);
    if (-1 < iVar4 + -1) {
      local_18 = 0;
      do {
        piVar5 = (int *)FUN_00427a28((int)local_8,local_18);
        if ((*(char *)((int)piVar5 + 0x47) != '\0') ||
           (((*(byte *)(piVar5 + 8) & 0x10) != 0 && ((*(byte *)((int)piVar5 + 0x41) & 4) == 0)))) {
          bVar1 = *(byte *)((int)local_8 + 0x4b);
          if ((bVar1 == 0) || ((byte)(bVar1 - 3) < 2)) {
            iVar7 = local_28 - local_38;
          }
          else {
            iVar7 = 0;
          }
          if (bVar1 < 3) {
            iVar6 = local_24 - local_34;
          }
          else {
            iVar6 = 0;
          }
          (**(code **)(*piVar5 + 0x7c))
                    (piVar5,piVar5[0xc] - iVar7,piVar5[0xd] - iVar6,piVar5[0xf],piVar5[0xe]);
        }
        local_18 = local_18 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *in_FS_OFFSET = uStack_50;
    pcStack_48 = FUN_0042b77c;
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
    pcStack_4c = (code *)0x42b774;
    uVar3 = FUN_004275d4((int)local_8);
    return uVar3;
  }
  return local_11;
}


