
/* ==== FUN_00406880 @ 00406880 ==== 
 * signature: undefined FUN_00406880(void)
 * body: 00406880-0040697a
 */

undefined4 FUN_00406880(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f20();
  FUN_00477f20();
  iVar2 = thunk_FUN_004825b0();
  FUN_00477f50(s_VehicleDriverType_00639db0);
  uVar3 = FUN_0049db10(local_8);
  FUN_004780a0();
  iVar4 = FUN_0047bbc0(0x1f0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(iVar2 + 0x3fc);
    uVar5 = FUN_004774b0(local_8,s_Cop_d_00639eb0,param_2,uVar3,param_2,uVar6);
    uVar3 = FUN_0054e700(uVar5,uVar3,param_2,uVar6);
    FUN_004780a0();
  }
  FUN_004780e0(param_1 + 0x268);
  cVar1 = FUN_004a98f0(local_c,0,local_10);
  if (cVar1 != '\0') {
    FUN_004c4a50(local_10);
  }
  FUN_004780a0();
  FUN_004780a0();
  return uVar3;
}


