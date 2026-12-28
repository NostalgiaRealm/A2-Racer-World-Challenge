
/* ==== FUN_00478590 @ 00478590 ==== 
 * signature: undefined FUN_00478590(void)
 * body: 00478590-004785d7;0047870d-00478718
 */

undefined4 __thiscall FUN_00478590(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int local_14;
  undefined1 local_10 [4];
  undefined4 *local_c;
  undefined1 local_8 [4];
  int local_4;
  
  iVar2 = param_2 + 0xc;
  local_4 = iVar2;
  iVar1 = FUN_0047b7a0(iVar2,&param_2);
  if (((char)param_2 != '\0') && (-1 < iVar1)) {
    return 0;
  }
  FUN_00477f20();
  FUN_0047d7a0();
  FUN_00478fb0(&local_c);
  FUN_004780e0(local_8);
  FUN_004780a0();
  FUN_0047d3f0();
  iVar1 = FUN_00423d90(0x10);
  if (iVar1 == 0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = (undefined4 *)FUN_0047d2b0(iVar2,local_10);
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[1] = local_c[1] + 1;
  }
  if (*(ushort *)(param_1 + 4) == 0) {
    iVar6 = 0;
    param_2 = (uint)param_2._1_3_ << 8;
  }
  else {
    iVar1 = (-(uint)(*(int *)(param_1 + 8) != 0) & 2) - 1;
    iVar2 = *(ushort *)(param_1 + 4) - 1;
    local_14 = 0;
    param_2 = (uint)param_2._1_3_ << 8;
    do {
      iVar6 = (iVar2 + local_14) / 2;
      iVar5 = local_4;
      uVar3 = FUN_004e1e10(iVar6);
      uVar4 = extraout_ECX;
      FUN_0050fda0(uVar3);
      uVar4 = (**(code **)(param_1 + 0xc))(uVar4,iVar5);
      iVar5 = FUN_0041c5f0(uVar4);
      if (iVar5 == 0) {
        param_2 = CONCAT31(param_2._1_3_,1);
        goto LAB_004786b1;
      }
      if (iVar5 == iVar1) {
        local_14 = iVar6 + 1;
      }
      else {
        iVar2 = iVar6 + -1;
      }
    } while (local_14 <= iVar2);
    if (iVar5 == iVar1) {
      iVar6 = iVar6 + 1;
    }
  }
LAB_004786b1:
  if ((*(char *)(param_1 + 0x10) == '\0') || ((char)param_2 == '\0')) {
    FUN_004c3670(iVar6,1,&local_c);
  }
  if (local_c != (undefined4 *)0x0) {
    iVar2 = local_c[1];
    local_c[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
      (**(code **)*local_c)(1);
    }
  }
  FUN_004780a0();
  return 1;
}


