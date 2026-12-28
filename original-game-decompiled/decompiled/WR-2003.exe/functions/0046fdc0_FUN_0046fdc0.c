
/* ==== FUN_0046fdc0 @ 0046fdc0 ==== 
 * signature: undefined FUN_0046fdc0(void)
 * body: 0046fdc0-0046fdec
 */

void __thiscall FUN_0046fdc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x24 + param_2 * 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_005587e1(uVar2,0,&CDaviMenuControl::RTTI_Type_Descriptor,
               &CDaviMenuControlLabel::RTTI_Type_Descriptor,0);
  return;
}


