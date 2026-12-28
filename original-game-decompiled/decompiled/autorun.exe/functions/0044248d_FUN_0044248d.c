
/* ==== FUN_0044248d @ 0044248d ==== 
 * signature: undefined4 __register FUN_0044248d(int param_1, LPMSG param_2, uint param_3)
 * body: 0044248d-0044248f
 */

undefined4 FUN_0044248d(int param_1,LPMSG param_2,uint param_3)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_10;
  
  uVar4 = 0;
  uStack_10 = param_3;
  BVar2 = PeekMessageA(param_2,(HWND)0x0,0,0,1);
  if (BVar2 != 0) {
    uVar4 = 1;
    if (param_2->message == 0x12) {
      *(undefined1 *)(param_1 + 0x8c) = 1;
    }
    else {
      uStack_10 = uStack_10 & 0xffffff00;
      if (*(short *)(param_1 + 0xc2) != 0) {
        (**(code **)(param_1 + 0xc0))(*(undefined4 *)(param_1 + 0xc4),param_2,&uStack_10);
      }
      uVar3 = FUN_004423f4(param_1,param_2);
      if (((char)uVar3 == '\0') && ((char)uStack_10 == '\0')) {
        bVar1 = FUN_004422ec(param_1,param_2);
        if (!bVar1) {
          uVar3 = FUN_0044233c(param_1,(int *)param_2);
          if ((char)uVar3 == '\0') {
            bVar1 = FUN_004422c8(param_1,param_2);
            if (!bVar1) {
              TranslateMessage(param_2);
              DispatchMessageA(param_2);
            }
          }
        }
      }
    }
  }
  return uVar4;
}


