
/* ==== FUN_005469e0 @ 005469e0 ==== 
 * signature: undefined FUN_005469e0(void)
 * body: 005469e0-00546a68
 */

void __fastcall FUN_005469e0(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fStack00000004;
  float local_4;
  
  iVar1 = FUN_004774d0(s_traffic_00636df8);
  if (iVar1 == 0) {
    local_4 = 20.0;
    fStack00000004 = -20.0;
  }
  else {
    fVar2 = (float10)FUN_00478ca0(s_front_0063fd0c,0x41a00000);
    local_4 = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(&DAT_0063fd04,0xc1a00000);
    fStack00000004 = (float)fVar2;
  }
  FUN_00552c91(*(undefined4 *)(param_1 + 0x88),0,&CDaviGameObjectPhysics::RTTI_Type_Descriptor,
               &CCheapPhysicalVehicle::RTTI_Type_Descriptor,0);
  FUN_005481d0(local_4,fStack00000004);
  return;
}


