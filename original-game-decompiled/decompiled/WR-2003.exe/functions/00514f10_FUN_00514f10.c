
/* ==== FUN_00514f10 @ 00514f10 ==== 
 * signature: undefined FUN_00514f10(void)
 * body: 00514f10-0051514c
 */

void FUN_00514f10(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar1 = param_1[0x3d];
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_0056bea0(3);
      if (piVar2 == (int *)0x0) {
LAB_00514f7c:
        iVar4 = FUN_0047bb40(0x5c);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00583200();
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
        }
        *(int *)(iVar4 + 0x50) = param_2;
        iVar6 = *(int *)(iVar4 + 0x54) + 1;
        *(int *)(iVar4 + 0x54) = iVar6;
        FUN_0041b670(iVar4);
        FUN_0041b6b0(iVar6);
        if (iVar4 != 0) {
          FUN_004019a0();
        }
      }
      else {
        piVar2[1] = piVar2[1] + 1;
        puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))();
        if (puVar3 != &DAT_00666da8) goto LAB_00514f7c;
        piVar2[1] = piVar2[1] + 1;
        piVar2[0x14] = param_2;
        piVar2[0x15] = piVar2[0x15] + 1;
        FUN_004019a0();
      }
      piVar5 = (int *)FUN_0056bea0(0);
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      if (piVar2 != (int *)0x0) {
        FUN_004019a0();
      }
      if ((piVar5 == (int *)0x0) ||
         (puVar3 = (undefined4 *)(**(code **)(*piVar5 + 4))(), puVar3 != &DAT_00666ef8)) {
        puVar3 = (undefined4 *)FUN_0047bb40(0x20);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_00407c90();
          *puVar3 = &PTR_FUN_00614868;
          FUN_00407c60(0,0);
          FUN_00407c30(6,0xf,1);
          FUN_00407c30(7,0xf,5);
          FUN_00407c60(0,9);
          FUN_00407c30(0,7,10);
          *(undefined1 *)(puVar3 + 6) = 0;
          puVar3[7] = 1;
        }
        FUN_00407c30(6,0xf,1);
        *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xfeff | 0xe0;
        FUN_00407c60(1,0);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
        FUN_0041b6b0(puVar3);
      }
      else {
        FUN_00407c30(6,0xf,1);
        FUN_00407c30(7,0xf,5);
        FUN_00407c60(1,0);
      }
      FUN_0056c210();
      if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        (**(code **)*piVar5)(1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


