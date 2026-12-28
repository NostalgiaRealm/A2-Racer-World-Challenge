
/* ==== FUN_005b56f0 @ 005b56f0 ==== 
 * signature: undefined FUN_005b56f0(void)
 * body: 005b56f0-005b5845
 */

int * FUN_005b56f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_100 [256];
  
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Creating_framebuffer_00645b60);
  piVar2 = (int *)thunk_FUN_00479a60(0xbc);
  if (piVar2 != (int *)0x0) {
    FUN_00572400();
    piVar2[0xe] = 0;
    piVar2[0x12] = 0;
    piVar2[1] = 0;
    piVar2[0x10] = 0;
    piVar2[0xf] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[0x11] = 0;
    *(undefined1 *)(piVar2 + 0x13) = 0;
    piVar4 = piVar2 + 0x14;
    for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    piVar2[0x14] = 100;
    piVar2[0x2d] = 0x1000000;
    piVar2[0x2e] = 1;
    if (param_1 != 0) {
      *piVar2 = param_1;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
      cVar1 = FUN_005b5850(param_2,param_3,param_4,param_5,param_6,param_7,
                           *(undefined1 *)(*(int *)(param_1 + 0x18c) + 10));
      if (cVar1 != '\0') {
        FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                     s__Creation___Framebuffer_object_c_00645b2c);
        return piVar2;
      }
    }
    FUN_005b6530();
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 0x19c);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        FUN_005b3ff0();
        thunk_FUN_00479b20(iVar3);
      }
      *piVar2 = 0;
    }
    thunk_FUN_00479b20(piVar2);
  }
  return (int *)0x0;
}


