
/* ==== FUN_0040bc40 @ 0040bc40 ==== 
 * signature: undefined FUN_0040bc40(void)
 * body: 0040bc40-0040bec5
 */

int FUN_0040bc40(uint param_1,undefined4 param_2,int *param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int local_e0;
  int *local_dc;
  ushort local_d8;
  ushort uStack_d6;
  int local_d0;
  int local_cc;
  undefined1 local_c8 [200];
  
  FUN_00477f20();
  uVar6 = 0;
  local_cc = 0;
  local_dc = (int *)0x0;
  local_d8 = 0;
  uStack_d6 = 0;
  iVar3 = FUN_0056bea0(param_2);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    local_e0 = iVar3;
    FUN_0050f8c0(&local_e0);
    FUN_0041b690();
  }
  if (param_1 != 0) {
    cVar2 = FUN_00407a70(&DAT_00666f00);
    param_1 = -(uint)(cVar2 != '\0') & param_1;
    if ((param_1 != 0) && (*(int *)(param_1 + 0xf0) != 0)) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
        if (iVar3 != 0) {
          FUN_0040bed0(iVar3,&local_dc,param_2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xf0));
    }
  }
  if (local_d8 == 0) {
    if (param_4 != '\0') {
      iVar3 = *param_3;
      uVar4 = FUN_0056b990(local_c8,200);
      uVar4 = FUN_004774b0(&local_e0,s_No__s_property_found_below_eleme_0063a544,iVar3 + 6,uVar4);
      FUN_004780e0(uVar4);
      FUN_004780a0();
    }
  }
  else {
    local_cc = *local_dc;
    if (local_d8 < 2) {
      FUN_00478130(&DAT_006633a4);
    }
    else {
      iVar3 = *param_3;
      uVar4 = FUN_0056b990(local_c8,200);
      uVar4 = FUN_004774b0(&local_e0,s_Found_more_than_one__s_property_b_0063a510,iVar3 + 6,uVar4);
      FUN_004780e0(uVar4);
      FUN_004780a0();
    }
  }
  piVar1 = local_dc + local_d8;
  for (piVar5 = local_dc; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    FUN_0041c3c0(0);
  }
  FUN_0047bb80(local_dc,(uint)uStack_d6 << 2);
  local_d8 = 0;
  uStack_d6 = 0;
  local_dc = (int *)0x0;
  if ((local_cc != 0) && (2 < *(uint *)(local_cc + 4))) {
    if (*(short *)(local_d0 + 2) != 0) {
      FUN_00478200(&DAT_0063a50c);
    }
    iVar3 = *param_3;
    uVar4 = FUN_0056b990(local_c8,200);
    uVar4 = FUN_004774b0(&local_e0,s_Found_shared__s_property_below_e_0063a4cc,iVar3 + 6,uVar4);
    FUN_004781c0(uVar4);
    FUN_004780a0();
  }
  piVar1 = local_dc + local_d8;
  for (piVar5 = local_dc; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    FUN_0041b690();
  }
  FUN_0047bb80(local_dc,(uint)uStack_d6 << 2);
  local_d8 = 0;
  uStack_d6 = 0;
  local_dc = (int *)0x0;
  FUN_004780a0();
  return local_cc;
}


