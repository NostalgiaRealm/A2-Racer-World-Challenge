
/* ==== FUN_004fdcf0 @ 004fdcf0 ==== 
 * signature: undefined FUN_004fdcf0(void)
 * body: 004fdcf0-004fddfa
 */

int __thiscall FUN_004fdcf0(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__00648978,0x100);
    return -4;
  }
  iVar6 = 0;
  piVar3 = (int *)(param_1 + 0x31c);
  do {
    if (*piVar3 == 0) {
      if (-1 < iVar6) {
        for (; ((cVar2 = *param_2, cVar2 == '.' || (cVar2 == '\\')) || (cVar2 == '/'));
            param_2 = param_2 + 1) {
        }
        uVar10 = 0;
        pTVar9 = &CDaviResourceFile::RTTI_Type_Descriptor;
        pTVar8 = &CDaviResourceItem::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar4 = FUN_004fea00(param_2,1);
        iVar5 = FUN_005587e1(uVar4,uVar7,pTVar8,pTVar9,uVar10);
        iVar1 = iVar6 * 0x10 + param_1;
        *(int *)(iVar1 + 0x31c) = iVar5;
        if (iVar5 != 0) {
          uVar4 = FUN_00554ac0();
          *(undefined4 *)(iVar1 + 0x324) = uVar4;
          uVar4 = FUN_004fed30(0);
          *(undefined4 *)((iVar6 + 0x32) * 0x10 + param_1) = uVar4;
          *(undefined4 *)(iVar1 + 0x328) = 0;
          return iVar6;
        }
        _strncpy((char *)(param_1 + 0xc),s_Item_not_found_0064890c,0x100);
        return -10;
      }
      break;
    }
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 4;
  } while (iVar6 < 0x20);
  _strncpy((char *)(param_1 + 0xc),s_No_free_handles__Maximum_number_o_00648940,0x100);
  return -0xc;
}


