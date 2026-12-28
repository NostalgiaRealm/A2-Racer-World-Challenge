
/* ==== FUN_005101b0 @ 005101b0 ==== 
 * signature: undefined FUN_005101b0(void)
 * body: 005101b0-005103e4
 */

void FUN_005101b0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  iVar1 = param_1[0x3d];
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00566750(3);
      if (piVar2 == (int *)0x0) {
LAB_0051021c:
        iVar4 = FUN_004799e0(0x5c);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0057d6e0();
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
        }
        *(int *)(iVar4 + 0x50) = param_2;
        *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
        iVar7 = param_2;
        FUN_0041b5b0(iVar4);
        FUN_0041b0c0(iVar7);
        FUN_00401960();
      }
      else {
        piVar2[1] = piVar2[1] + 1;
        puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))();
        if (puVar3 != &DAT_00658750) goto LAB_0051021c;
        piVar2[1] = piVar2[1] + 1;
        piVar2[0x14] = param_2;
        piVar2[0x15] = piVar2[0x15] + 1;
        FUN_00401960();
      }
      piVar5 = (int *)FUN_00566750(0);
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      if (piVar2 != (int *)0x0) {
        FUN_00401960();
      }
      if (piVar5 == (int *)0x0) {
LAB_005102e0:
        puVar3 = (undefined4 *)FUN_004799e0(0x20);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_00407b90();
          *puVar3 = &PTR_FUN_00608870;
          FUN_0045e3b0(0,0);
          FUN_00407b60(6,0xf,1);
          FUN_00407b60(7,0xf,5);
          FUN_0045e3b0(0,9);
          FUN_00407b60(0,7,10);
          *(undefined1 *)(puVar3 + 6) = 0;
          puVar3[7] = 1;
        }
        FUN_00407b60(6,0xf,1);
        *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xfeff | 0xe0;
        FUN_0045e3b0(1,0);
        puVar3[1] = puVar3[1] + 1;
        FUN_0041b0c0(puVar3);
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*piVar5 + 4))();
        if (puVar3 != &DAT_00658888) goto LAB_005102e0;
        FUN_00407b60(6,0xf,1);
        FUN_00407b60(7,0xf,5);
        FUN_0045e3b0(1,0);
      }
      FUN_00566b50();
      if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        (**(code **)*piVar5)(1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*param_1)(1);
  }
  return;
}


