
/* ==== FUN_005ae518 @ 005ae518 ==== 
 * signature: undefined FUN_005ae518(void)
 * body: 005ae518-005ae541
 */

/* WARNING: Removing unreachable block (ram,0x005ae587) */

void FUN_005ae518(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  
  uVar3 = DAT_00658e1c & 0x80000000;
  if (uVar3 != 0) {
    *(undefined4 *)(unaff_EBP + -4) = 1;
    if (uVar3 == 0) {
      puVar1 = (uint *)cpuid_basic_info(0);
    }
    else if (uVar3 == 1) {
      puVar1 = (uint *)cpuid_Version_info(1);
    }
    else if (uVar3 == 2) {
      puVar1 = (uint *)cpuid_cache_tlb_info(2);
    }
    else if (uVar3 == 3) {
      puVar1 = (uint *)cpuid_serial_info(3);
    }
    else if (uVar3 == 4) {
      puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
    }
    else if (uVar3 == 5) {
      puVar1 = (uint *)cpuid_MONITOR_MWAIT_Features_info(5);
    }
    else if (uVar3 == 6) {
      puVar1 = (uint *)cpuid_Thermal_Power_Management_info(6);
    }
    else if (uVar3 == 7) {
      puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
    }
    else if (uVar3 == 9) {
      puVar1 = (uint *)cpuid_Direct_Cache_Access_info(9);
    }
    else if (uVar3 == 10) {
      puVar1 = (uint *)cpuid_Architectural_Performance_Monitoring_info(10);
    }
    else if (uVar3 == 0xb) {
      puVar1 = (uint *)cpuid_Extended_Topology_info(0xb);
    }
    else if (uVar3 == 0xd) {
      puVar1 = (uint *)cpuid_Processor_Extended_States_info(0xd);
    }
    else if (uVar3 == 0xf) {
      puVar1 = (uint *)cpuid_Quality_of_Service_info(0xf);
    }
    else if (uVar3 == 0x80000002) {
      puVar1 = (uint *)cpuid_brand_part1_info(0x80000002);
    }
    else if (uVar3 == 0x80000003) {
      puVar1 = (uint *)cpuid_brand_part2_info(0x80000003);
    }
    else if (uVar3 == 0x80000004) {
      puVar1 = (uint *)cpuid_brand_part3_info(0x80000004);
    }
    else {
      puVar1 = (uint *)cpuid(uVar3);
    }
    DAT_00658e1c = *puVar1;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if ((DAT_00658e1c & 0x80000000) != 0) {
      DAT_00658e14 = 6;
      ExceptionList = *(void **)(unaff_EBP + -0x10);
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 2;
  iVar2 = cpuid_Version_info(1);
  DAT_00658e1c = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_005ae5b4();
  return;
}


