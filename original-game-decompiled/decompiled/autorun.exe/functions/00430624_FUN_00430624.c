
/* ==== FUN_00430624 @ 00430624 ==== 
 * signature: undefined __register FUN_00430624(int * param_1, int * param_2, int * param_3)
 * body: 00430624-004306b5
 */

void FUN_00430624(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  HBITMAP hbmMask;
  HBITMAP hbmImage;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x43063f;
  piVar1 = FUN_0041b4c8((int *)&PTR_FUN_00415894,'\x01',param_3);
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x43065c;
  puStack_20 = &stack0xfffffffc;
  piVar2 = FUN_0041b4c8((int *)&PTR_FUN_00415894,'\x01',extraout_ECX);
  pcStack_30 = thunk_FUN_00403480;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004303bc(param_1);
  hbmMask = (HBITMAP)FUN_00430500((int)param_1,param_3,piVar2);
  hbmImage = (HBITMAP)FUN_00430500((int)param_1,param_2,piVar1);
  ImageList_Add((HIMAGELIST)param_1[0xc],hbmImage,hbmMask);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004306bd;
  pcStack_30 = (code *)0x4306b5;
  FUN_00402d60(piVar2);
  return;
}


