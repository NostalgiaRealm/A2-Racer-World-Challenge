
/* ==== FUN_0054c190 @ 0054c190 ==== 
 * signature: undefined FUN_0054c190(void)
 * body: 0054c190-0054c218
 */

void __fastcall FUN_0054c190(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fStack00000004;
  float local_4;
  
  iVar1 = FUN_004797f0(s_traffic_006451d0);
  if (iVar1 == 0) {
    local_4 = 20.0;
    fStack00000004 = -20.0;
  }
  else {
    fVar2 = (float10)FUN_0047b000(s_front_0064e2f4,0x41a00000);
    local_4 = (float)fVar2;
    fVar2 = (float10)FUN_0047b000(&DAT_0064e2ec,0xc1a00000);
    fStack00000004 = (float)fVar2;
  }
  FUN_005587e1(*(undefined4 *)(param_1 + 0x88),0,&CDaviGameObjectPhysics::RTTI_Type_Descriptor,
               &CCheapPhysicalVehicle::RTTI_Type_Descriptor,0);
  FUN_0054d980(local_4,fStack00000004);
  return;
}


