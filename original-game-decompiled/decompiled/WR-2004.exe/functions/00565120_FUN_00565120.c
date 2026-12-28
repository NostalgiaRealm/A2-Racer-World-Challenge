
/* ==== FUN_00565120 @ 00565120 ==== 
 * signature: undefined FUN_00565120(void)
 * body: 00565120-005651fb
 */

int __fastcall FUN_00565120(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x544);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0056f040(0);
    *puVar3 = &PTR_FUN_0060bb14;
    *(undefined1 *)(puVar3 + 0x150) = 1;
  }
  piVar1 = DAT_00658ccc;
  iVar4 = (**(code **)(*DAT_00658ccc + 4))(param_1);
  puVar3 = *(undefined4 **)(piVar1[3] + iVar4 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      iVar5 = FUN_004799e0(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar5,param_1,unaff_EBX);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(piVar1[3] + iVar4 * 4);
      *(int *)(piVar1[3] + iVar4 * 4) = iVar5;
      piVar1[1] = piVar1[1] + 1;
      unaff_EBP = unaff_EDI;
LAB_005651ce:
      *(undefined1 *)(unaff_EBP + 0x540) = *(undefined1 *)(param_1 + 0x540);
      return unaff_EBP;
    }
    cVar2 = (**(code **)(*piVar1 + 8))(param_1,*puVar3);
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar3);
      (**(code **)(*piVar1 + 0xc))(puVar3,param_1,unaff_EBP);
      goto LAB_005651ce;
    }
    puVar3 = (undefined4 *)puVar3[2];
  } while( true );
}


