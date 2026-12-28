
/* ==== FUN_0045bfe0 @ 0045bfe0 ==== 
 * signature: undefined FUN_0045bfe0(void)
 * body: 0045bfe0-0045c1fe
 */

undefined4 FUN_0045bfe0(undefined4 param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  BOOL BVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint uVar8;
  undefined1 local_148 [40];
  int iStack_120;
  undefined1 auStack_10c [268];
  
  local_148._0_4_ = DAT_00667390;
  uVar7 = 0;
  if (DAT_006643b0 != (int *)0x0) {
    FUN_00569c90(s_Application_already_active_0063de10,s_NetImmerse_Application_0063db68);
    return 0;
  }
  piVar4 = (int *)FUN_0041aea0();
  if (piVar4 == (int *)0x0) {
    FUN_00569c90(s_Unable_to_create_application_0063ddf0,s_NetImmerse_Application_0063db68);
    return 0;
  }
  uVar8 = param_2;
  (**(code **)(*piVar4 + 0x14))();
  local_148._0_4_ = 3;
  local_148._4_4_ = FUN_0045de90;
  local_148._8_4_ = 0;
  local_148._12_4_ = 0;
  DAT_006643b4 = unaff_retaddr;
  local_148._20_4_ = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_148._24_4_ = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_148._28_4_ = GetStockObject(0);
  local_148._36_4_ = s_NetImmerse_Application_0063db68;
  if (piVar4[7] == 0) {
    local_148._32_4_ = (LPCSTR)0x0;
  }
  else {
    local_148._32_4_ = piVar4[7] & 0xffff;
  }
  RegisterClassA((WNDCLASSA *)local_148);
  (*(code *)**(undefined4 **)piVar4[5])(param_2);
  cVar3 = (**(code **)(*piVar4 + 8))();
  if (cVar3 != '\0') {
    do {
      piVar1 = DAT_006643b0;
      unaff_EDI = uVar7;
      if (DAT_006643c0 != '\0') break;
      BVar5 = PeekMessageA((LPMSG)(local_148 + 0x24),(HWND)0x0,0,0,1);
      if (BVar5 == 0) {
        cVar3 = (**(code **)(*piVar1 + 0x88))();
        iVar6 = 2 - (uint)(cVar3 != '\0');
      }
      else if (iStack_120 == 0x12) {
        iVar6 = 0;
      }
      else {
        iVar6 = TranslateAcceleratorA
                          (*(HWND *)(DAT_006643b0[5] + 4),DAT_006643b8,(LPMSG)(local_148 + 0x24));
        if (iVar6 == 0) {
          TranslateMessage((MSG *)(local_148 + 0x24));
          DispatchMessageA((MSG *)(local_148 + 0x24));
        }
        iVar6 = 2;
      }
      if (iVar6 == 0) {
        DAT_006643c0 = '\x01';
        break;
      }
      if (iVar6 == 1) {
        (**(code **)(*DAT_006643b0 + 0x78))();
      }
    } while (DAT_006643c0 == '\0');
  }
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)*piVar4)(1);
  uVar7 = FUN_0047ca50();
  FUN_0047cb10(uVar7);
  uVar2 = DAT_00667390;
  FUN_005595ff(auStack_10c,s_NetImmerse_NiRefObject_counts__i_0063ddb4,uVar8,DAT_00667390);
  if (uVar8 < uVar2) {
    FUN_005595ff(auStack_10c,s_Application_is_leaking__u_object_0063dd90,uVar2 - uVar8);
  }
  return unaff_EDI;
}


