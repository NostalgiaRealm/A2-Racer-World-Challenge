
/* ==== FUN_004692a0 @ 004692a0 ==== 
 * signature: undefined FUN_004692a0(void)
 * body: 004692a0-00469389
 */

undefined4 __thiscall FUN_004692a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int local_4;
  
  iVar5 = FUN_00552c91(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlProgress::RTTI_Type_Descriptor,0);
  if ((iVar5 != 0) && (local_4 = 0, *(short *)(iVar5 + 0x19c) != 0)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar5 + 0x198) + local_4 * 4);
      piVar1 = (int *)(iVar2 + 0x198);
      bVar3 = *(int *)(iVar2 + 0x23c) < param_2;
      if (bVar3 != (bool)*(char *)(iVar2 + 0x1bc)) {
        if ((*(char *)(iVar2 + 0x1a8) == '\0') ||
           (*(char *)(*(int *)(*(int *)(iVar2 + 0x1a0) + 0x28) + 0x80) != '\0')) {
          cVar4 = (**(code **)(*piVar1 + 0x14))(bVar3);
          if (cVar4 != '\0') {
            *(undefined1 *)(iVar2 + 0x1ba) = *(undefined1 *)(iVar2 + 0x1bb);
            *(bool *)(iVar2 + 0x1bb) = bVar3;
          }
          *(undefined1 *)(iVar2 + 0x1ba) = *(undefined1 *)(iVar2 + 0x1bb);
          (**(code **)(*piVar1 + 0x18))(unaff_EBP);
        }
        else {
          (**(code **)(*piVar1 + 0x1c))(bVar3);
          (**(code **)(*piVar1 + 0x18))(unaff_EBP);
        }
        *(bool *)(iVar2 + 0x1bc) = bVar3;
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(iVar5 + 0x19c));
  }
  return 1;
}


