
/* ==== FUN_0047824e @ 0047824e ==== 
 * signature: undefined FUN_0047824e(void)
 * body: 0047824e-0047826c;0047826e-00478289
 */

undefined4 __fastcall FUN_0047824e(undefined4 param_1,byte param_2)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  byte unaff_BL;
  byte *unaff_ESI;
  bool bVar3;
  
  while (bVar3 = param_2 < unaff_BL, param_2 == unaff_BL) {
    if (param_2 == 0) {
LAB_0047826e:
      iVar2 = 0;
      goto LAB_00478277;
    }
    bVar1 = in_EAX[1];
    bVar3 = bVar1 < unaff_ESI[1];
    if (bVar1 != unaff_ESI[1]) break;
    in_EAX = in_EAX + 2;
    unaff_ESI = unaff_ESI + 2;
    if (bVar1 == 0) goto LAB_0047826e;
    unaff_BL = *unaff_ESI;
    param_2 = *in_EAX;
  }
  iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
LAB_00478277:
  if (iVar2 == 0) {
    return 1;
  }
  return 0;
}


