
/* ==== FUN_00465450 @ 00465450 ==== 
 * signature: undefined FUN_00465450(void)
 * body: 00465450-004654b6
 */

undefined4 * __thiscall
FUN_00465450(undefined4 *param_1,int param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 3) = param_5;
  *(undefined1 *)((int)param_1 + 0xd) = param_6;
  *(undefined1 *)((int)param_1 + 0xe) = param_7;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = param_2;
  *(undefined1 *)(param_1 + 5) = param_4;
  *(undefined1 *)(param_1 + 6) = param_3;
  *(undefined1 *)((int)param_1 + 0x19) = param_4;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00616890;
  uVar1 = FUN_005587e1(*(undefined4 *)(param_2 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlEdit::RTTI_Type_Descriptor,0);
  param_1[8] = uVar1;
  return param_1;
}


